
/*
====================================================
Problem: Two Sum
Platform: LeetCode
Problem Link: https://leetcode.com/problems/two-sum/
Difficulty: Easy

Time Complexity: O(n log n) using map
Space Complexity: O(n)

====================================================
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        map<int, int> mpp;
        vector<int> ans;

        for (int i = 0; i < n; i++) {
            if (mpp[target - nums[i]] != 0) {
                ans.push_back(i);
                ans.push_back(mpp[target - nums[i]] - 1);
                return ans;
            }

            mpp[nums[i]] = i + 1;
        }

        return ans;
    }
};
