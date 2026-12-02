// Last updated: 12/3/2026, 12:00:16 AM
1class Solution {
2public:
3    bool isPerfectSquare(int num) {
4        int left = 1, right = num;
5        
6        while (left <= right) {
7            long long mid = left + (right - left) / 2; // Prevent potential overflow
8            long long square = mid * mid;
9            
10            if (square == num) {
11                return true;
12            } else if (square < num) {
13                left = mid + 1;
14            } else {
15                right = mid - 1;
16            }
17        }
18        
19        return false;
20    }
21};
22