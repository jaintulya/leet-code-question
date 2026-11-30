// Last updated: 11/30/2026, 4:51:56 PM
1class Solution {
2public:
3    int lengthOfLastWord(string s) {
4        int count = 0;
5        for (int i = s.length() - 1; i >= 0; i--) {
6            if (s[i] == ' ') {
7                if (count > 0) {
8                    break;
9                }
10
11            } else
12                count++;
13        }
14        return count;
15    }
16};