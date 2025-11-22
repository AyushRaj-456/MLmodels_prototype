#include <bits/stdc++.h>
using namespace std;

void loadData(vector<pair<double,double>> &data){
    ifstream fin("data.txt");

    double a, b;
    while(fin >> a >> b){
        data.push_back({a, b});
    }

    fin.close();
}

int main(){

    cout << "\nThis is a simple prototypr of a Machine Learning model - Linear Regression" << endl;
    cout << "We will use the formula: y = mx + b" << endl;
    cout << "To predict the output for a given input x" << endl;
    cout << "NOTE : Maake sure the entered data makes a linear and a sensible relation\n\n" << endl;

    // Training data
    double count =0, xSum = 0, ySum = 0;
    vector<pair<double, double>> data;
    loadData(data);

    cout << "Do you want to add more data points? (1:Yes/0:No) : ";
    int choice;
    cin >> choice;
    int x1,y1;
    if(choice == 1){
        while(1){  
            data_entry:     
            cout << "Enter the value of x and outout y : " << endl;
            cout << "Or enter (-1 -1) to stop entering data :" << endl;
            cin >> x1 >> y1;
            if(x1 == -1 && y1 == -1){ goto again; break;}
            data.push_back({x1, y1});
            ofstream out("data.txt", ios::app);
            out << x1 << " " << y1 << "\n";
            out.close();
            
        }
    }else if(choice == 0){
        again:
        cout << "\nEnter (1) to predict output for a given input" << endl;
        cout << "Enter (2) to visit the database file" << endl;
        cout << "Enter (3) to add more data points" << endl;
        cout << "Enter (4) to exit" << endl;
        cout << "Enter (5) to plot the graph" << endl;
        
        int ch;
        cin >> ch;
        if(ch == 4){
            return 0;
        }
        else if(ch == 2){
            cout << "X\t" << "Y" << endl;
            for(auto p : data){
                cout << p.first << "\t" << p.second << endl;
            }
            goto again;
        }
        else if(ch == 1){
            cout << "Proceeding to prediction..." << endl;
        }else if(ch == 3){
            goto data_entry;
        }else if(ch == 5){
            system("python graph.py");
            goto again;
        }
        else{
            cout << "Invalid choice! Try again." << endl;
            goto again;
        }

    }
    for(auto p : data){
        xSum += p.first;
        ySum += p.second;
        count++;
    }

        double xMean = xSum/count;
        double yMean = ySum/count; 

    double numerator = 0, denominator = 0; 
    for(auto q : data){
        numerator += (q.first - xMean) * (q.second - yMean);
        denominator += (q.first - xMean) * (q.first - xMean);

    }
    
    double m = numerator/denominator;
    double b = yMean - m * xMean;
    double x_test;
    cout << "Enter a value of x(input) to predict y(output) : ";
    cin >> x_test;
    double y_pred = m * x_test + b;
    cout << "Predicted value of Output : " << y_pred << "\n" << endl;
    goto again;
    return 0;
}