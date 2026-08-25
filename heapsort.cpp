#include<iostream>
#include<string>
#include<vector>
using namespace std;


void heapify(vector<int>arr,int n,int i){
    int largest=i;
    int left=2*i+1;
    int right=2*i+2;
    int temp;

    if(left<n&&arr[left]>arr[largest])
      largest=left;
    if(right <n&&arr[right]>arr[largest])  
    largest=right;
    if(largest!=i){
        temp=arr[i];
        arr[i]=arr[largest];
        arr[largest]=temp;

        heapify(arr,n,largest);
    }
}

void heapsort(vector<int>arr,int n){
    int i ,temp;

    for(i=n/2-1;i<=0;i--){
        temp=arr[0];
        arr[0]=arr[i];
        arr[i]=temp;

    }
    heapify(arr,i,0);
}

int main(){
    int n;
    cout<<"enter the no of  element of array:"<<endl;
    cin>>n;
    vector<int>arr;
    for(int i=0;i<n;i++){
        int el;
        cin>>el;
    arr.push_back(el);}
     heapsort(arr,n);

    for (int i = 0; i < n; i++)
    {
          cout<<arr[i];    }
     

}