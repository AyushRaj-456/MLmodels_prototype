#include <bits/stdc++.h>
using namespace std;

int main(){
    cout << "\n---------------------------------\n";
    cout << "\tArtificial Neural Network (ANN)\n";
    cout << "\tModel | C++14 Implementation\n";
    cout << "\t(Single Hidden Layer Supported)\n";
    cout << "---------------------------------\n\n";
    // ---------------- INPUT LAYER ----------------
    cout << "Enter number of Input Neurons : ";
    int input_n_size;
    cin >> input_n_size;

    cout << "Enter values of each Input Neuron : ";
    vector<double> input_neurons(input_n_size);
    for(int i = 0; i < input_n_size; i++){
        cin >> input_neurons[i];
    }

    // -----
    cout << "\nEnter number of Hidden Neurons : ";
    int hidden_l_size;
    cin >> hidden_l_size;

    vector<double> hidden_layer(hidden_l_size);

    cout << "Enter weights (Input to Hidden Layer)\n";
    cout << "(Enter " << input_n_size * hidden_l_size << " values):\n";

    vector<vector<double>> weights(input_n_size, vector<double>(hidden_l_size));
    for(int i = 0; i < input_n_size; i++){
        for(int j = 0; j < hidden_l_size; j++){
            cin >> weights[i][j];
        }
    }

    // CALC OF HIDDEN LAYER USING ReLu ACTIVATION 
    for(int h = 0; h < hidden_l_size; h++){
        hidden_layer[h] = 0.0;
        for(int i = 0; i < input_n_size; i++){
            hidden_layer[h] += input_neurons[i] * weights[i][h];
        }
    }

    // CALC OF OUTPUT LAYER
    cout << "\nEnter weights (Hidden to Output Neuron) : ";
    vector<double> weightS_hidden(hidden_l_size);
    for(int i = 0; i < hidden_l_size; i++){
        cin >> weightS_hidden[i];
    }

    double output_neuron = 0.0;
    for(int i = 0; i < hidden_l_size; i++){
        output_neuron += hidden_layer[i] * weightS_hidden[i];
    }

    // FINAL ANSWER USING SIGMOID ACTIVATION FUNCTION
    double final_ans = 1.0 / (1.0 + exp(-output_neuron));

    // ---------------- RESULT ----------------
    cout << "\n------------------ RESULT ---------------\n";
    cout << "Final Output of ANN (Sigmoid Activated): " << final_ans << "\n";
    cout << "-------------------------------------------\n";

    return 0;
}
