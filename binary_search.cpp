#include <iostream>
#include <vector>
#include <algorithm>
#include <chrono>

using namespace std;

int main() {

    vector<int> arr = {10, 15, 20, 25, 25, 25, 30, 40, 50};

    int target = 25;

    auto start = chrono::high_resolution_clock::now();

    int low = 0;
    int high = arr.size() - 1;
    int found = -1;

    while (low <= high) {

        int mid = low + (high - low) / 2;

        if (arr[mid] == target) {
            found = mid;
            break;
        }
        else if (arr[mid] < target) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    vector<int> index;

    if (found != -1) {

        int i = found;

        while (i >= 0 && arr[i] == target)
            i--;

        i++;

        while (i < arr.size() && arr[i] == target) {
            index.push_back(i);
            i++;
        }
    }

    auto end = chrono::high_resolution_clock::now();

    if (!index.empty()) {

        cout << "Element " << target
             << " found " << index.size()
             << " times.\n";

        cout << "Indexes: ";

        for (int x : index)
            cout << x << " ";

        cout << endl;
    }
    else {
        cout << "Element not found.\n";
    }

    auto duration =
        chrono::duration_cast<chrono::microseconds>(end - start);

    cout << "Time taken: "
         << duration.count()
         << " microseconds\n";

    return 0;
}