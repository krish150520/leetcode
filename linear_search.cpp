#include <iostream>
#include <chrono>

using namespace std;
using namespace chrono;

int main()
{
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;

    int target = 30;

    auto start = high_resolution_clock::now();

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
        {
            cout << "Element found at index: " << i << endl;
            break;
        }
    }

    auto end = high_resolution_clock::now();

    auto time = duration_cast<microseconds>(end - start);

    cout << "Time taken: " << time.count() << " microseconds";

    return 0;
}