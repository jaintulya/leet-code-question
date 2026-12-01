// Last updated: 12/1/2026, 5:08:43 PM
1class Solution {
2public:
3    bool containsNearbyDuplicate(vector<int>& nums, int k) {
4        unordered_map<int, int> mp;
5
6        for (int i = 0; i < nums.size(); i++) {
7            if (mp.find(nums[i]) != mp.end() && i - mp[nums[i]] <= k) {
8                return true;
9            }
10
11            mp[nums[i]] = i;
12        }
13
14        return false;
15    }
16};