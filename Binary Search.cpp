#include <iostream>
using namespace std;

// Binary Search template
// Author: Rashid Siddiqui

class Solution
{
public:
    int minEatingSpeed(vector<int> &piles, int h)
    {
        int left = 1, right = 1e9, mid, ans;

        while (left < right)
        {
            mid = left + (right - left) / 2;
            if (checkPossible(piles, mid, h))
            {
                ans = mid;
                left = mid + 1;
            }
            else
            {
                right = mid - 1;
            }
        }
        return ans;
    }

    bool checkPossible(vector<int> &piles, int k, int h)
    {
        // do something
        return true;
    }
};