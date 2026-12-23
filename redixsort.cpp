#include <iostream>
#include <vector>
#include <chrono>

using namespace std;

void countingSort(vector<int>& arr, int exp)
{
    int n = arr.size();

    vector<int> output(n);
    int count[10] = {0};

    // Count occurrences of each digit
    for (int i = 0; i < n; i++)
    {
        int digit = (arr[i] / exp) % 10;
        count[digit]++;
    }

    // Calculate positions
    for (int i = 1; i < 10; i++)
    {
        count[i] = count[i] + count[i - 1];
    }

    // Build output array
    for (int i = n - 1; i >= 0; i--)
    {
        int digit = (arr[i] / exp) % 10;

        output[count[digit] - 1] = arr[i];

        count[digit]--;
    }

    // Copy output back to arr
    for (int i = 0; i < n; i++)
    {
        arr[i] = output[i];
    }
}

void radixSort(vector<int>& arr)
{
    int maxElement = arr[0];

    // Find maximum element
    for (int i = 1; i < arr.size(); i++)
    {
        if (arr[i] > maxElement)
        {
            maxElement = arr[i];
        }
    }

    // Sort according to each digit
    for (int exp = 1; maxElement / exp > 0; exp *= 10)
    {
        countingSort(arr, exp);
    }
}

int main()
{
    auto start = chrono::high_resolution_clock::now();

    vector<int> arr = {170, 45, 75, 90, 802, 24, 2, 66};

    // Start timer

    radixSort(arr);

    // End timer
   
    cout << "Sorted Array: ";

    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;
     auto end = chrono::high_resolution_clock::now();

    auto duration =
        chrono::duration_cast<chrono::microseconds>(end - start);

    cout << "Time it took in microseconds: "
         << duration.count();

    return 0;
}