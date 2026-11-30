#include <iostream>
#include <stdexcept>
using namespace std;

int sumArray(const int arr[], int n) {
    if (arr == nullptr || n <= 0) {
        throw invalid_argument("Invalid array or size");
    }

    int sum = 0;

    for (int i = 0; i < n; ++i) {
        sum += arr[i];
    }

    return sum;
}

int findMax(const int arr[], int n) {
    if (arr == nullptr || n <= 0) {
        throw invalid_argument("Invalid array or size");
    }

    int maxValue = arr[0];

    for (int i = 1; i < n; ++i) {
        if (arr[i] > maxValue) {
            maxValue = arr[i];
        }
    }

    return maxValue;
}

void reverseArray(int arr[], int n) {
    if (arr == nullptr || n <= 0) {
        return;
    }

    int left = 0;
    int right = n - 1;

    while (left < right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;

        ++left;
        --right;
    }
}

bool isSorted(const int arr[], int n) {
    if (arr == nullptr || n <= 1) {
        return true;
    }

    for (int i = 1; i < n; ++i) {
        if (arr[i] < arr[i - 1]) {
            return false;
        }
    }

    return true;
}

int countGreaterThanAverage(const int arr[], int n) {
    if (arr == nullptr || n <= 0) {
        throw invalid_argument("Invalid array or size");
    }

    int sum = sumArray(arr, n);
    int count = 0;

    for (int i = 0; i < n; ++i) {
        if (arr[i] * n > sum) {
            ++count;
        }
    }

    return count;
}

int main() {
    int arr[] = {10, 25, 7, 40, 15, 30};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Array: ";

    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }

    cout << "\n\n";

    cout << "Sum: "
         << sumArray(arr, n) << endl;

    cout << "Maximum: "
         << findMax(arr, n) << endl;

    cout << "Sorted: "
         << (isSorted(arr, n) ? "Yes" : "No") << endl;

    cout << "Greater than average: "
         << countGreaterThanAverage(arr, n) << endl;

    reverseArray(arr, n);

    cout << "Reversed array: ";

    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}
