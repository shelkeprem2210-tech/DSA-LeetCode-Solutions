
/*
Problem: Two Sum
LeetCode Problem: #1
Difficulty: Easy
Topic: Array, Hash Map

Approach:
Use an unordered_map to store each element and its index.
For every element, calculate the required complement (target - nums[i]).
If the complement exists in the map, return both indices.
Otherwise, store the current element and its index.

Time Complexity: O(n)
Space Complexity: O(n)
*/

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp;

        for (int i = 0; i < nums.size(); i++) {
            int rem = target - nums[i];

            if (mp.find(rem) != mp.end()) {
                return {mp[rem], i};
            }

            mp[nums[i]] = i;
        }

        return {};
    }
};
