// Last updated: 12/1/2026, 5:28:11 PM
1class Solution {
2public:
3    bool containsNearbyDuplicate(vector<int>& nums, int k) {
4        unordered_map<int, int> mp;
5
6        for (int i = 0; i < nums.size(); i++) {
7
8            if (mp.count(nums[i])) {
9                if (i - mp[nums[i]] <= k) {
10                    return true;
11                }
12            }
13
14            mp[nums[i]] = i;
15        }
16
17        return false;
18    }
19};