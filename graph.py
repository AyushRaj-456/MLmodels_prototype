import matplotlib.pyplot as plt

# Read data
x = []
y = []

with open("data.txt", "r") as f:
    for line in f:
        a, b = map(float, line.split())
        x.append(a)
        y.append(b)

# Plot
plt.scatter(x, y)
plt.plot(x, y)
plt.title("Linear Regression Data Points")
plt.xlabel("X")
plt.ylabel("Y")
plt.grid(True)

plt.show()
