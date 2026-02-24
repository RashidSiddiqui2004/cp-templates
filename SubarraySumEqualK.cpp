#include<iostream>
using namespace std;

// Count of subarrays with given sum Template
// Author: Rashid Siddiqui
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int arraySize = nums.size();
        int subarraysWithSumK = 0;
        unordered_map<int,int> sumMap;
        sumMap[0] = 1;
        int currentSubarraySum = 0;
        for(int i=0;i<arraySize;i++){
            currentSubarraySum+=nums[i];
            int requiredSum = currentSubarraySum - k; 
            if(sumMap.count(requiredSum)){
                subarraysWithSumK+=sumMap[requiredSum];
            }
            sumMap[currentSubarraySum]++;
        }
        return subarraysWithSumK;
    }
};