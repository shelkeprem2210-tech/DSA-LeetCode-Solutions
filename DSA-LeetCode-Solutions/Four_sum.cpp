
/*
Problem: 4Sum
LeetCode Problem: #18
Difficulty: Medium
Topic: Array, Sorting, Two Pointers

Approach:
[I used the Two-Pointer approch to solve this problem]

Time Complexity: O(n^3)
Space Complexity: O(1) auxiliary space
*/


class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        set<vector<int>> st;
        int n=nums.size();
        int a,b,c,d;
        for(int a=0;a<n-3;a++){
            for(int b=a+1;b<n-2;b++){
                c=b+1;
                d=n-1;
                while(c<d){
                    long long sum=1LL*nums[a]+nums[b]+nums[c]+nums[d];
                    if(sum < target){
                        c++;
                    }
                    else if(sum > target){
                        d--;
                    }
                    else if(sum==target){
                        vector<int> temp={nums[a],nums[b],nums[c],nums[d]};
                        st.insert(temp);
                        c++;
                        d--;
                    }
                }
            }
        }
        vector<vector<int>> ans(st.begin(),st.end());
        return ans;
        
    }
};