#include <iostream>
#include <vector>
#include<chrono>
using namespace std;

void bubbleSort(vector<int>& arr) {
    int n = arr.size();

    for (int i = 0; i < n - 1; i++) {

        bool swapped = false;

        for (int j = 0; j < n - i - 1; j++) {

            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }

        if (!swapped) {
            cout << "Array became sorted after "
                 << i + 1 << " pass(es)." << endl;
            break;
        }
    }
}

int main() {

    vector<int> arr = {64, 34, 25, 12, 22, 11, 90};
     auto start=chrono::high_resolution_clock::now();

    cout << "Original Array: ";
    for (int x : arr)
        cout << x << " ";
    cout << endl;

    bubbleSort(arr);

    cout << "\nSorted Array: ";
    for (int x : arr)
        cout << x << " ";
    cout << endl;
    auto end=chrono::high_resolution_clock::now();
    auto duration = chrono::duration_cast<chrono::microseconds>(end - start);
    cout<<endl<<"time it took in microseconds : "<<duration.count();
    return 0;
}