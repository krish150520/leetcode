#include <iostream>
#include <chrono>

using namespace std;
using namespace chrono;

int main()
{
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;

    int target = 30;

    int left = 0;
    int right = n - 1;

    auto start = high_resolution_clock::now();

    while (left <= right)
    {
        int mid = (left + right) / 2;

        if (arr[mid] == target)
        {
            cout << "Element found at index: " << mid << endl;
            break;
        }
        else if (arr[mid] < target)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }

    auto end = high_resolution_clock::now();

    auto time = duration_cast<microseconds>(end - start);

    cout << "Time taken: " << time.count() << " microseconds";

    return 0;
}