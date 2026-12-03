// Last updated: 12/3/2026, 1:53:40 PM
1class Solution {
2public:
3    string makeGood(string s) {
4        string ans = "";
5        for (int i = 0; i < s.length(); i++) {
6            if (ans.length() > 0 && abs(ans.back() - s[i]) == 32) {
7                ans.pop_back();
8            } else
9                (ans.push_back(s[i]));
10        }
11        return ans;
12    }
13};