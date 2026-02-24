#include <iostream>
using namespace std;

// Floyd Warshall's algorithm
// Author: Rashid Siddiqui
const long long INF = 1e18;

class Solution {
public:
    void solve(vector<vector<int>> &edges, int n) {

        vector<vector<long long>> dist(n, vector<long long>(n, INF));

        // Distance to self = 0
        for (int i = 0; i < n; i++)
            dist[i][i] = 0;

        for (auto &e : edges) {
            int u = e[0], v = e[1];
            long long w = e[2];
            dist[u][v] = min(dist[u][v], w);
        }

        // Floyd-Warshall
        for (int via = 0; via < n; via++) {
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    if (dist[i][via] < INF && dist[via][j] < INF) {
                        dist[i][j] = min(dist[i][j],
                                         dist[i][via] + dist[via][j]);
                    }
                }
            }
        }

        // Print distances
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (dist[i][j] == INF)
                    cout << "INF ";
                else
                    cout << dist[i][j] << " ";
            }
            cout << "\n";
        }
    }
};