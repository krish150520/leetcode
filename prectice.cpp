#include<iostream>
#include<vector>
#include<string>
using namespace std;
void lcs(vector<string>&s){
     string answer;
     for(string x:s){
        
        
     }
}

int main(){
    string s1,s2;
    cout<<"enter first string: "<<endl;
    cin>>s1;
    cout<<"enter second stirng: "<<endl;
    cin>>s2;
    string answer;
    for(int i=0;i<s1.size();i++){
        if (s1[i]==s2[i])
        {
           answer+=s1[i];
        }else{
            break;
        }
        
    }
    cout<<"answer is: "<<answer<<endl;
}