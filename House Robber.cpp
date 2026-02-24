#include<iostream>
using namespace std;

// Author: Rashid Siddiqui

class Solution {
    long long solve(vector<int>& nums, vector<int>& dp, int pos) {
        int n = nums.size();

        if (pos == n) {
            return 0;
        }

        if (dp[pos] != -1) {
            return dp[pos];
        }

        long long ans = nums[pos] + 1ll * solve(nums, dp, min(n, pos + 2));

        ans = max(ans, 1ll * solve(nums, dp, pos + 1));

        return dp[pos] = ans;
    }

public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n + 2, -1);
        return solve(nums, dp, 0);
    }
};