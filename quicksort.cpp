#include <iostream>
#include <vector>
#include <chrono>

using namespace std;

int partition(vector<int>& arr, int l, int h)
{
    int pivot = arr[l];

    int i = l + 1;
    int j = h;

    while (i <= j)
    {
        while (i <= h && arr[i] < pivot)
        {
            i++;
        }

        while (j >= l && arr[j] > pivot)
        {
            j--;
        }

        if (i < j)
        {
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[l], arr[j]);

    return j;
}

void quicksort(vector<int>& arr, int l, int h)
{
    if (l < h)
    {
        int part = partition(arr, l, h);

        quicksort(arr, l, part - 1);
        quicksort(arr, part + 1, h);
    }
}

int main()
{
    vector<int> arr = {5, 8, 2, 1, 9};

    int low = 0;
    int high = arr.size() - 1;

    // Start timer
    auto start = chrono::high_resolution_clock::now();

    quicksort(arr, low, high);

    // End timer
    auto end = chrono::high_resolution_clock::now();

    auto duration =
        chrono::duration_cast<chrono::microseconds>(end - start);

    cout << "Sorted Array: ";

    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    cout << "Time it took in microseconds: "
         << duration.count();

    return 0;
}