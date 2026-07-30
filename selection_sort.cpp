#include <iostream>
#include <vector>
#include<chrono>
using namespace std;

void selectionSort(vector<int>& arr) {

    int n = arr.size();

    for (int i = 0; i < n - 1; i++) {

       
        int minIndex = i;

    
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        swap(arr[i], arr[minIndex]);
    }
}

int main() {
     auto start=chrono::high_resolution_clock::now();

    vector<int> arr = {64, 25, 12, 22, 11};

    cout << "Original Array: ";
    for (int x : arr)
        cout << x << " ";
    cout << endl;

    selectionSort(arr);

    cout << "Sorted Array: ";
    for (int x : arr)
        cout << x << " ";
    cout << endl;
    auto end=chrono::high_resolution_clock::now();
    auto duration = chrono::duration_cast<chrono::microseconds>(end - start);
    cout<<endl<<"time it took in microseconds : "<<duration.count();


    return 0;
}