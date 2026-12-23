#include <iostream>
#include <vector> 
#include <chrono>
using namespace std;

int partion(vector<int>& arr, int h, int l) {
    int pivot = arr[h];
    int i = l - 1;

    for (int j = l; j < h; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[h]);
    return i + 1;
}

void quicksort(vector<int>& arr, int l, int h) {
    if (l < h) {
        int part = partion(arr, h, l);
        quicksort(arr, l, part - 1);
        quicksort(arr, part + 1, h);
    }
}

int main() {
    auto start = chrono::high_resolution_clock::now();

    vector<int> arr = {5, 8, 2, 1, 9};

    int height = arr.size() - 1;
    int low = 0;

   

    quicksort(arr, low, height);

   
    cout << "Sorted array: ";
    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }

    auto end = chrono::high_resolution_clock::now();

    auto duration = chrono::duration_cast<chrono::microseconds>(end - start);

    cout << "\nTime taken: " << duration.count() << " microseconds\n";

    return 0;
}