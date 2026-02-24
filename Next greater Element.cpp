#include <iostream>
using namespace std;

// Next greater element template
// Author: Rashid Siddiqui

class Solution
{
public:
    vector<int> nextGreaterElement( vector<int> &a)
    {
        int n = a.size();
        // prev and next smaller element computation
        stack<int> st;
        vector<int> nextsmaller(n, -1), prevsmaller(n, -1);

        for (int i = n - 1; i >= 0; i--)
        {
            if (st.empty())
            {
                st.push(i);
            }
            else
            {
                while (!st.empty() && a[st.top()] >= a[i])
                {
                    st.pop();
                }
                if (!st.empty())
                {
                    nextsmaller[i] = st.top();
                }
                st.push(i);
            }
        }

        // for (auto i : nextsmaller) {
        //     cout << i << ' ';
        // }
        // cout << endl;

        while (!st.empty())
        {
            st.pop();
        }

        for (int i = 0; i < n; i++)
        {
            if (st.empty())
            {
                st.push(i);
            }
            else
            {
                while (!st.empty() && a[st.top()] >= a[i])
                {
                    st.pop();
                }
                if (!st.empty())
                {
                    prevsmaller[i] = st.top();
                }
                st.push(i);
            }
        }

        // for (auto i : prevsmaller) {
        //     cout << i << ' ';
        // }
        // cout << endl;
    }
};