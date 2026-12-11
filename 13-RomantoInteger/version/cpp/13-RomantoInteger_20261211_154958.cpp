// Last updated: 12/11/2026, 3:49:58 PM
1
2class Solution {
3public:
4    int romanToInt(string s) {
5        unordered_map<char, int> mp = {
6            {'I', 1},
7            {'V', 5},
8            {'X', 10},
9            {'L', 50},
10            {'C', 100},
11            {'D', 500},
12            {'M', 1000}
13        };
14
15        int ans = 0;
16
17        for (int i = 0; i < s.length(); i++) {
18
19            if (i + 1 < s.length() && mp[s[i]] < mp[s[i + 1]]) {
20                ans -= mp[s[i]];
21            }
22            else {
23                ans += mp[s[i]];
24            }
25        }
26
27        return ans;
28    }
29};
30