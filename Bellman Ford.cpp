#include <iostream>
using namespace std;

// Bellman Ford's Algorithm
// Author: Rashid Siddiqui

// Use Bellman–Ford when:
// 1. You need single-source shortest path
// 2. There are negative edges
// 3. Graph is not too large (V ≤ 5000, E ≤ 10^5 approx)
// 4. Need to detect negative cycles reachable from source

const long long INF = 1e18;
// Time: O(V * E)
// Space: O(V)

class Solution {
public:
    vector<long long> bellmanFord(int n, vector<vector<int>>& edges, int src) {
        
        vector<long long> dist(n, INF);
        dist[src] = 0;

        // Relax edges (n-1) times
        for (int i = 0; i < n - 1; i++) {
            bool updated = false;

            for (auto &e : edges) {
                int u = e[0], v = e[1];
                long long w = e[2];

                if (dist[u] < INF && dist[u] + w < dist[v]) {
                    dist[v] = dist[u] + w;
                    updated = true;
                }
            }

            // Optimization: stop early if no update
            if (!updated) break;
        }

        // Negative cycle detection
        for (auto &e : edges) {
            int u = e[0], v = e[1];
            long long w = e[2];

            if (dist[u] < INF && dist[u] + w < dist[v]) {
                cout << "Negative cycle detected\n";
                break;
            }
        }

        return dist;
    }
};