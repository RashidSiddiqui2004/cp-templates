#include <iostream>
using namespace std;

// Djikstra's algorithm

class Solution
{
    using pii = pair<int, int>;

public:
    int djiksta(int n, vector<vector<pair<int, int>>> adjList, int src)
    {
        vector<int> dist(n + 1, 1e8);
        dist[src] = 0;

        priority_queue<pii, vector<pii>, greater<>> pq;
        pq.push({dist[src], src});

        while (!pq.empty())
        {
            auto [currdist, node] = pq.top();
            pq.pop();
            for (auto [neighbor, wt] : adjList[node])
            {
                if (dist[neighbor] > currdist + wt)
                {
                    dist[neighbor] = currdist + wt;
                    pq.push({dist[neighbor], neighbor});
                }
            }
        }

        int maxdist = dist[1];

        for (int i = 1; i <= n; i++)
        {
            maxdist = max(maxdist, dist[i]);
        }

        if (maxdist == 1e8)
            return -1;

        return maxdist;
    }

    int networkDelayTime(vector<vector<int>> &edges, int n, int k)
    {
        vector<vector<pair<int, int>>> adjList(n + 1);

        for (auto i : edges)
        {
            adjList[i[0]].push_back({i[1], i[2]});
        }

        int maxDelay = djiksta(n, adjList, k);

        return maxDelay;
    }
};