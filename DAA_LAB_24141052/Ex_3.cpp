#include <iostream>
using namespace std;

// Function to swap two float values
void swap(float &a, float &b) {
    float temp = a;
    a = b;
    b = temp;
}

// Function to solve Fractional Knapsack problem
void fractionalKnapsack(float profit[], float weight[], int n, float capacity) {
    float ratio[n];  // Profit/Weight ratio

    for (int i = 0; i < n; i++)
        ratio[i] = profit[i] / weight[i];

    // Sort items by descending profit/weight ratio
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (ratio[i] < ratio[j]) {
                swap(ratio[i], ratio[j]);
                swap(profit[i], profit[j]);
                swap(weight[i], weight[j]);
            }
        }
    }

    float totalProfit = 0.0;

    cout << "\nSelected items:\n";
    for (int i = 0; i < n; i++) {
        if (weight[i] <= capacity) {
            // Take the whole item
            capacity -= weight[i];
            totalProfit += profit[i];
            cout << "Item " << i + 1 << ": 100% taken\n";
        } else {
            // Take fractional part of the item
            float fraction = capacity / weight[i];
            totalProfit += profit[i] * fraction;
            cout << "Item " << i + 1 << ": " << fraction * 100 << "% taken\n";
            break; // Knapsack full
        }
    }

    cout << "\nMaximum Profit = " << totalProfit << endl;
}

int main() {
    int n;
    float capacity;

    cout << "Enter number of items: ";
    cin >> n;

    float profit[n], weight[n];

    cout << "Enter profit and weight of each item:\n";
    for (int i = 0; i < n; i++) {
        cout << "Item " << i + 1 << " Profit: ";
        cin >> profit[i];
        cout << "Item " << i + 1 << " Weight: ";
        cin >> weight[i];
    }

    cout << "Enter capacity of knapsack: ";
    cin >> capacity;

    fractionalKnapsack(profit, weight, n, capacity);

    return 0;
}
