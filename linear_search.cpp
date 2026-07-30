#include <iostream>
#include <vector>
#include <chrono>

using namespace std;

int main() {

    vector<int> arr = {10, 25, 15, 20, 25, 30, 25, 40, 50};

    int element = 25;

    auto start = chrono::high_resolution_clock::now();

    int count = 0;
    vector<int> index;

    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] == element) {
            count++;
            index.push_back(i);
        }
    }

    auto end = chrono::high_resolution_clock::now();

    if (count > 0) {
        cout << "Element " << element << " found " << count << " times.\n";
        cout << "Indexes: ";

        for (int x : index)
            cout << x << " ";

        cout << endl;
    } else {
        cout << "Element not found.\n";
    }

    auto duration =
        chrono::duration_cast<chrono::microseconds>(end - start);

    cout << "Time taken: "
         << duration.count()
         << " microseconds\n";

    return 0;
}