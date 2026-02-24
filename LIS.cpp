#include<iostream>
using namespace std;

// LIS template
// Author: Rashid Siddiqui

int lengthOfLIS(vector<int> &a)
{
    if ((int)a.size() < 2)
    {
        return (int)a.size();
    }
    int n = a.size();
    vector<int> lis(n);
    int len = 0;
    for (auto e : a)
    {
        if (len == 0 || (lis[len - 1] < e))
        {
            lis[len++] = e;
        }
        else
        {
            int lb = lower_bound(lis.begin(), lis.begin() + len, e) -
                     lis.begin();
            lis[lb] = e;
        }
    }
    return len;
}