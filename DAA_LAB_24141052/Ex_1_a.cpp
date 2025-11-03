#include <iostream>
using namespace std;

int firstOccurrence(int arr[], int n, int x) {
    int low = 0, high = n - 1, result = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == x) {
            result = mid;
            high = mid - 1;
        } 
        else if (arr[mid] > x) {
            high = mid - 1;
        } 
        else {
            low = mid + 1;
        }
    }
    return result;
}

int lastOccurrence(int arr[], int n, int x) {
    int low = 0, high = n - 1, result = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == x) {
            result = mid;
            low = mid + 1;
        } 
        else if (arr[mid] > x) {
            high = mid - 1;
        } 
        else {
            low = mid + 1;
        }
    }
    return result;
}

int main() {
    int n, x;

    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " elements (sorted order): ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter element to find: ";
    cin >> x;

    int first = firstOccurrence(arr, n, x);
    int last = lastOccurrence(arr, n, x);

    if (first != -1 && last != -1) {
        cout << "First Occurrence of " << x << " is at index " << first << endl;
        cout << "Last Occurrence of " << x << " is at index " << last << endl;
        cout << "Total Count = " << (last - first + 1) << endl;
    } else {
        cout << x << " not found in array." << endl;
    }

    return 0;
}
