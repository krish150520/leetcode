#include <iostream>
#include <vector>
#include <climits>
#include <chrono>
using namespace std;

int main() {

    int n;
    cin >> n;

    
    vector<long long> p(n + 1);

    for (int i = 0; i <= n; i++) {
        cin >> p[i];
    }

    
    auto start = chrono::high_resolution_clock::now();

    
    vector<vector<long long>> m(n + 1,
                                vector<long long>(n + 1, 0));

    
    for (int len = 2; len <= n; len++) {

        
        for (int i = 1; i <= n - len + 1; i++) {

            int j = i + len - 1;

            m[i][j] = LLONG_MAX;

            
            for (int k = i; k < j; k++) {

                long long cost =
                    m[i][k]
                    + m[k + 1][j]
                    + p[i - 1] * p[k] * p[j];

                m[i][j] = min(m[i][j], cost);
            }
        }
    }

    
    auto end = chrono::high_resolution_clock::now();

    cout << "Minimum cost = " << m[1][n] << endl;

    auto duration =
        chrono::duration_cast<chrono::microseconds>(end - start);

    cout << "Time taken = "
         << duration.count()
         << " microseconds" << endl;

    return 0;
}