#include <iostream>
#include <vector>
#include <climits>
#include<chrono>
using namespace std;
void prim(const std::vector<std::vector<int>>& graph) {
    int V = graph.size();

    
    vector<int> key(V, INT_MAX);

    
    vector<int> parent(V, -1);

    
    vector<bool> mst(V, false);

    
    key[0] = 0;

    for (int count = 0; count < V; ++count) {
        
        int min_value = INT_MAX;
        int u = -1;

        for (int v = 0; v < V; ++v) {
            if (!mst[v] && key[v] < min_value) {
                min_value = key[v];
                u = v;
            }
        }

        
        mst[u] = true;

        
        for (int v = 0; v < V; ++v) {
            if (graph[u][v] != 0 && !mst[v]) {
                if (graph[u][v] < key[v]) {
                    key[v] = graph[u][v];
                    parent[v] = u;
                }
            }
        }
    }

    
    int total_cost = 0;
    cout << "Edge\tWeight\n";

    for (int i = 1; i < V; ++i) {
        cout << parent[i] << " - " << i << "\t" << graph[i][parent[i]] << "\n";
        total_cost += graph[i][parent[i]];
    }

    cout << "Total Cost = " << total_cost << "\n";
}

int main() {
    auto start = chrono::high_resolution_clock::now();

    vector<vector<int>> graph = {
        {0, 2, 3, 6, 0},
        {2, 0, 0, 0, 5},
        {3, 0, 0, 4, 7},
        {6, 0, 4, 0, 0},
        {0, 5, 7, 0, 0}
    };

    prim(graph);
    
    auto end = chrono::high_resolution_clock::now();

    auto time = chrono::duration_cast<chrono::microseconds>(end - start);

    cout << "Time taken: " << time.count() << " microseconds";
    return 0;
}