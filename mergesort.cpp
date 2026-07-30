#include<iostream>
#include<vector>
#include<chrono>
using namespace std;

void merge(vector<int>&a,int low,int mid , int heigh){
      int i=low,j=mid+1;
      vector<int>c;
      while (i<=mid&&j<=heigh)
      {
        if (a[i]<a[j])
        {
            c.push_back(a[i]);
            i++;
        }else{
             c.push_back(a[j]);
            j++;
        }
       
        
      }
         while (i <= mid) {
        c.push_back(a[i]);
        i++;
    }
    while (j <= heigh) {
        c.push_back(a[j]);
        j++;
    }

     for (int k = low; k <= heigh; k++) {
        a[k] = c[k - low];
    }
}
void mergsort(vector<int>&arr,int low,int heigh){
    if(low<heigh){
        int mid=(low+heigh)/2;
        mergsort(arr,low,mid);
        mergsort(arr,mid+1,heigh);
        merge(arr,low,mid,heigh);
    }
}

int main(){
    auto start=chrono::high_resolution_clock::now();
    vector<int> arr = {38, 27, 43, 3, 9, 82, 10};

    cout << "Original Array: ";
    for (int x : arr)
        cout << x << " ";

    cout << endl;

    mergsort(arr, 0, arr.size() - 1);

    cout << "Sorted Array: ";
    for (int x : arr)
        cout << x << " ";

    cout << endl;
    auto end=chrono::high_resolution_clock::now();
    auto duration = chrono::duration_cast<chrono::microseconds>(end - start);
    cout<<"time it took in microseconds : "<<duration.count();
    return 0;
}