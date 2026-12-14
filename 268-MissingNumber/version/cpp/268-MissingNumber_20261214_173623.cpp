// Last updated: 12/14/2026, 5:36:23 PM
1class Solution {
2public:
3    int missingNumber(vector<int>& nums) {
4        int n = nums.size();
5
6        int sum = n * (n + 1) / 2;
7
8        for(int x : nums) {
9            sum -= x;
10        }
11
12        return sum;
13    }
14};