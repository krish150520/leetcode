#include <iostream>
#include <vector>
#include <algorithm>
#include <chrono>
using namespace std;

void bucketSort(vector<int>& arr) {

    int n = arr.size();

    int maxElement = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > maxElement) {
            maxElement = arr[i];
        }
    }

    vector<vector<int>> buckets(n);

    for (int i = 0; i < n; i++) {

        int index = (arr[i] * n) / (maxElement + 1);

        buckets[index].push_back(arr[i]);
    }

    for (int i = 0; i < n; i++) {
        sort(buckets[i].begin(), buckets[i].end());
    }

    int index = 0;

    for (int i = 0; i < n; i++) {

        for (int j = 0; j < buckets[i].size(); j++) {

            arr[index] = buckets[i][j];

            index++;
        }
    }
}

int main() {

    auto start = chrono::high_resolution_clock::now();

    vector<int> arr = {42, 32, 33, 52, 37, 47, 51};

    cout << "Original Array: ";

    for (int x : arr)
        cout << x << " ";

    cout << endl;

    bucketSort(arr);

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