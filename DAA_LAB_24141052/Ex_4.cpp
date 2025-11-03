#include <iostream>
#include <climits>
using namespace std;

void findTwoSmallest(int arr[], int n, int &first, int &second) {
    first = second = INT_MAX;
    int firstIndex = -1, secondIndex = -1;

    for (int i = 0; i < n; i++) {
        if (arr[i] == -1)
            continue;

        if (arr[i] < first) {
            second = first;
            secondIndex = firstIndex;
            first = arr[i];
            firstIndex = i;
        } else if (arr[i] < second) {
            second = arr[i];
            secondIndex = i;
        }
    }

    arr[firstIndex] = -1;
    arr[secondIndex] = -1;
}

int optimalMerge(int arr[], int n) {
    int totalCost = 0;
    int remaining = n;

    while (remaining > 1) {
        int first, second;
        findTwoSmallest(arr, n, first, second);

        int mergeCost = first + second;
        totalCost += mergeCost;

        for (int i = 0; i < n; i++) {
            if (arr[i] == -1) {
                arr[i] = mergeCost;
                break;
            }
        }

        remaining--;
    }
    return totalCost;
}

int main() {
    int n;
    cout << "Enter number of files: ";
    cin >> n;

    int arr[n];
    cout << "Enter sizes of the files: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int cost = optimalMerge(arr, n);
    cout << "\nMinimum total cost for merging = " << cost << endl;

    return 0;
}
