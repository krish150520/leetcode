#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <chrono>

using namespace std;

int partition(vector<int>& arr, int low, int high) {

    int randomIndex = low + rand() % (high - low + 1);

    swap(arr[randomIndex], arr[high]);

    int pivot = arr[high];

    int i = low - 1;

    for (int j = low; j < high; j++) {

        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);

    return i + 1;
}

void quickSort(vector<int>& arr, int low, int high) {

    if (low < high) {

        int pi = partition(arr, low, high);

        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main() {
     // Start timer
    auto start = chrono::high_resolution_clock::now();
    srand(time(0));

    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter elements: ";

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

   

    quickSort(arr, 0, n - 1);

    // End timer
    auto end = chrono::high_resolution_clock::now();


    cout << "Sorted array: ";

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
    
    auto duration =
        chrono::duration_cast<chrono::microseconds>(end - start);
        
    cout << "Time it took in microseconds: "
         << duration.count();

    return 0;
}