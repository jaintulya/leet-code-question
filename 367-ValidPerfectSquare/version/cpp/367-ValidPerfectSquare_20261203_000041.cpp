// Last updated: 12/3/2026, 12:00:41 AM
1class Solution {
2public:
3    bool isPerfectSquare(int num) {
4        long long i = 1;
5
6        while (i * i <= num) {
7            if (i * i == num) {
8                return true;
9            }
10            i++;
11        }
12        return false;
13    }
14};