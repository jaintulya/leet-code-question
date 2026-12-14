// Last updated: 12/14/2026, 5:34:30 PM
1class Solution {
2public:
3    int pivotIndex(vector<int>& nums) {
4        int total = 0;
5        for(int x : nums) total += x;
6
7        int left = 0;
8
9        for(int i = 0; i < nums.size(); i++) {
10            int right = total - left - nums[i];
11
12            if(left == right) return i;
13
14            left += nums[i];
15        }
16
17        return -1;
18    }
19};