#include <iostream>
#include <vector>
#include <chrono>
using namespace std;

void heapify(vector<int>& arr, int n, int i) {

    int largest = i;

    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest]) {
        largest = left;
    }

    if (right < n && arr[right] > arr[largest]) {
        largest = right;
    }

    if (largest != i) {

        swap(arr[i], arr[largest]);

        heapify(arr, n, largest);
    }
}

void heapSort(vector<int>& arr) {

    int n = arr.size();

    // Build Max Heap
    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(arr, n, i);
    }

    // Extract elements
    for (int i = n - 1; i > 0; i--) {

        swap(arr[0], arr[i]);

        heapify(arr, i, 0);
    }
}

int main() {

    auto start = chrono::high_resolution_clock::now();

    vector<int> arr = {12, 11, 13, 5, 6, 7};

    

    heapSort(arr);

    cout << "Sorted Array: ";

    for (int x : arr)
        cout << x << " ";

    cout << endl;

    auto end = chrono::high_resolution_clock::now();

    auto duration =
        chrono::duration_cast<chrono::microseconds>(end - start);

    cout << endl;
    cout << "Time it took in microseconds: "
         << duration.count();

    return 0;
}