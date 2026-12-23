#include <iostream>
#include <vector>
#include <chrono>
using namespace std;

void countingSort(vector<int>& arr) {

    int n = arr.size();

    // Find maximum element
    int maxElement = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > maxElement) {
            maxElement = arr[i];
        }
    }

    // Create count array
    vector<int> count(maxElement + 1, 0);

    // Count frequency of each element
    for (int i = 0; i < n; i++) {
        count[arr[i]]++;
    }

    // Put elements back into original array
    int index = 0;

    for (int i = 0; i <= maxElement; i++) {
        while (count[i] > 0) {
            arr[index] = i;
            index++;
            count[i]--;
        }
    }
}

int main() {

    auto start = chrono::high_resolution_clock::now();

    vector<int> arr = {4, 2, 2, 8, 3, 3, 1};

    cout << "Original Array: ";
    for (int x : arr)
        cout << x << " ";
    cout << endl;

    countingSort(arr);

    cout << "Sorted Array: ";
    for (int x : arr)
        cout << x << " ";
    cout << endl;

    auto end = chrono::high_resolution_clock::now();

    auto duration = chrono::duration_cast<chrono::microseconds>(end - start);

    cout << endl << "Time it took in microseconds: "
         << duration.count();

    return 0;
}