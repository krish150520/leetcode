#include<iostream>
#include<string>
using namespace std;


struct tree
{

 
   string node;
   tree* left;
   tree* right;
   tree(string node){
    this->node=node;
    tree* left=nullptr;
   tree* right=nullptr;
   }


};

int main(){
    tree root=tree("first");
    
    
}


