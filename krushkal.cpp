#include <iostream>
#include <vector>
#include <algorithm>
#include<chrono>
using namespace std;


int findParent(vector<int>& parent, int i) {
    if (parent[i] != i) {
        parent[i] = findParent(parent, parent[i]);
    }
    return parent[i];
}


void unionSet(vector<int>& parent, vector<int>& rank, int x, int y) {

    int xroot = findParent(parent, x);
    int yroot = findParent(parent, y);

    if (rank[xroot] < rank[yroot]) {
        parent[xroot] = yroot;
    }
    else if (rank[xroot] > rank[yroot]) {
        parent[yroot] = xroot;
    }
    else {
        parent[yroot] = xroot;
        rank[xroot]++;
    }
}


void kruskal(int vertices, vector<vector<int>>& edges) {

    
    sort(edges.begin(), edges.end(),
         [](vector<int>& a, vector<int>& b) {
             return a[2] < b[2];
         });

    
    vector<int> parent(vertices);

    for (int i = 0; i < vertices; i++) {
        parent[i] = i;
    }

    
    vector<int> rank(vertices, 0);

    vector<vector<int>> mst;
    int totalCost = 0;

    
    for (auto edge : edges) {

        int u = edge[0];
        int v = edge[1];
        int weight = edge[2];

        int x = findParent(parent, u);
        int y = findParent(parent, v);

        
        if (x != y) {

            mst.push_back({u, v, weight});
            totalCost += weight;

            unionSet(parent, rank, x, y);
        }

        
        if (mst.size() == vertices - 1)
            break;
    }

    cout << "Edge   Weight" << endl;

    for (auto edge : mst) {
        cout << edge[0] << " - " << edge[1]
             << "    " << edge[2] << endl;
    }

    cout << "Total Cost = " << totalCost << endl;
}

int main() {
     auto start = chrono::high_resolution_clock::now();
    vector<vector<int>> edges = {
        {0, 1, 2},
        {0, 2, 3},
        {2, 3, 4},
        {1, 4, 5},
        {0, 3, 6},
        {2, 4, 7}
    };

    kruskal(5, edges);
    
    auto end = chrono::high_resolution_clock::now();

    auto time = chrono::duration_cast<chrono::microseconds>(end - start);

    cout << "Time taken: " << time.count() << " microseconds";

    return 0;
}