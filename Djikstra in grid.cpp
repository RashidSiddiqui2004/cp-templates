#include <iostream>
using namespace std;

// Djikstra's algorithm in grid

class Solution {
    vector<int> dx = {0, 0, 1, -1, 1, 1, -1, -1};
    vector<int> dy = {1, -1, 0, 0, 1, -1, 1, -1};
    using pii = pair<int, pair<int, int>>;

public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<int>> dist(n + 1, vector<int>(n + 1, INT_MAX));

        if (grid[0][0] == 1) {
            return -1;
        }

        dist[0][0] = 1;

        priority_queue<pii, vector<pii>, greater<>> pq;
        pq.push({dist[0][0], {0, 0}});

        while (!pq.empty()) {
            auto [currdist, coord] = pq.top();
            auto [x, y] = coord;
            pq.pop();
            for (int i = 0; i < 8; i++) {
                int newx = x + dx[i], newy = y + dy[i];
                if (newx >= 0 && newx < n && newy >= 0 && newy < n &&
                    grid[newx][newy] == 0 && dist[newx][newy] > currdist + 1) {
                    dist[newx][newy] = currdist + 1;
                    pq.push({dist[newx][newy], {newx, newy}});
                }
            }
        }

        return (dist[n - 1][n - 1]==INT_MAX) ? -1:  dist[n - 1][n - 1];
    }
};