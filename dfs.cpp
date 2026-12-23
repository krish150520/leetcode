#include <iostream>
#include <vector>
#include <chrono>

using namespace std;
using namespace chrono;

void DFS(int node, vector<vector<int>>& graph,vector<bool>& visited) {

    visited[node] = true;

    cout << node << " ";

    for (int neighbor : graph[node]) {
        if (!visited[neighbor]) {
            DFS(neighbor, graph, visited);
        }
    }
}


void kr(int v,int u){
    if(u<v){
        cout<<"print banana"<<endl;

    }else{
        cout<<"how awfull but yet how amusing"<<endl;
    }
}

void test(vector<int>&arr){
    int a=0;
    
}

int main() {
    auto start = high_resolution_clock::now();

    int n = 7;

    vector<vector<int>> graph(n);

    graph[0] = {1, 2};
    graph[1] = {0, 3, 4};
    graph[2] = {0, 5, 6};
    graph[3] = {1};
    graph[4] = {1};
    graph[5] = {2};
    graph[6] = {2};

    vector<bool> visited(n, false);

    cout << "DFS Traversal: ";


    DFS(0, graph, visited);

    auto end = high_resolution_clock::now();

    cout << endl;

    auto time = duration_cast<microseconds>(end - start).count();

    cout << "Execution Time: "
         << time << " microseconds" << endl;

    return 0;
}