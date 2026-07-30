#include<iostream>
#include<chrono>
using namespace std;

int main(){
    auto start=chrono::high_resolution_clock::now();

    int arr[5]={20,30,25,65,35};
    int i;
    for (int j = 1; j < 5; j++)
    {
      int key=arr[j];
      i=j-1;
      while (i>=0&&arr[i]>key)
      {
        arr[i+1]=arr[i];
        i=i-1;
      }
      arr[i+1]=key;
      
    }
    for(int i=0;i<5;i++){
      cout<<arr[i]<<"\t";
    }
    auto end=chrono::high_resolution_clock::now();
    auto duration = chrono::duration_cast<chrono::microseconds>(end - start);
    cout<<endl<<"time it took in microseconds : "<<duration.count();
}