#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <chrono>

using namespace std;

int main() {

    
    
    auto start = chrono::high_resolution_clock::now();

    string s1, s2;

    cout << "Enter the first string: ";
    cin >> s1;

    cout << "Enter second string: ";
    cin >> s2;

    int n = s1.size();
    int m = s2.size();

    vector<vector<int>> tab(m + 1, vector<int>(n + 1, 0));

    // Build LCS table
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {

            if (s1[j] == s2[i]) {
                tab[i + 1][j + 1] = tab[i][j] + 1;
            }
            else {
                tab[i + 1][j + 1] =
                    max(tab[i][j + 1], tab[i + 1][j]);
            }
        }
    }

    cout << "LCS length: " << tab[m][n] << endl;

    // Construct LCS
    string lcs;

    int i = m;
    int j = n;

    while (i > 0 && j > 0) {

        if (s2[i - 1] == s1[j - 1]) {
            lcs.push_back(s1[j - 1]);

            i--;
            j--;
        }
        else if (tab[i - 1][j] > tab[i][j - 1]) {
            i--;
        }
        else {
            j--;
        }
    }

    reverse(lcs.begin(), lcs.end());

    cout << "LCS: " << lcs << endl;

    // Stop timer
    auto end = chrono::high_resolution_clock::now();

    auto duration =
        chrono::duration_cast<chrono::microseconds>(end - start);

    cout << "Time taken: "
         << duration.count()
         << " microseconds" << endl;

    return 0;
}