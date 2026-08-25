#include<string>
#include<iostream>
#include<vector>

using namespace std;



class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
      string temp;
      
      for (int k=0;k<strs.size();k++)
      {
       for(int i=0;i<strs[k].size();i++){
          int j=0;

          string word1=strs[k];
          string word2=strs[k+1];
          if (word1[i]==word2[j])
          {
            temp[i]+=word1[i];
            j++;
          }
          

       }
      }
      
    return temp;
    }
};

int main(){
    Solution s;
    vector<string>strs = {"flower","flow","flight"};
    string answer=s.longestCommonPrefix(strs);
    cout<<answer;


}