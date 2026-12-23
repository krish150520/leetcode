#include<string>
#include<iostream>
#include<vector>

using namespace std;



class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
     string s1=strs[0];
     int n=strs.size();
     string s2=strs[n-1];
     if(s1!=s2||n<1){
      return " ";

     }

    
    }
};

int main(){
    Solution s;
    vector<string>strs = {"flower","flow","flight"};
    string answer=s.longestCommonPrefix(strs);
    cout<<answer;


}