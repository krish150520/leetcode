#include<vector>
#include<iostream>
#include<string>
#include<algorithm>
using namespace std;




class Solution {

public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int width;
        int h;
        int maxwater=0;
        int i=0;
        int  k=n-1;
        while(i<k){
           width=k-i;
           h=min(height[i],height[k]);
           int area=h*width;
           maxwater=max(area,maxwater);
           if(height[i]<height[k]){
              i++;
           }else{
            k--;
           }
        }
       return maxwater;
    }
};



int main(){
    Solution s;
    vector<int> lala;
    cout<<"enter the element number"<<endl;
    int n;
    cin>>n;
    cout<<"now enter elements"<<endl;
    for (int i = 0; i <  n; i++)
    {
      int e;
      cin>>e;
      lala.push_back(e);
    }
    int answer;
   answer= s.maxArea(lala);
    cout<<"the area of container is: "<<answer<<endl;
}