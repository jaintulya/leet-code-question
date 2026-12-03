// Last updated: 12/3/2026, 2:10:47 PM
1
2class Solution {
3public:
4    int guessNumber(int n) {
5        int low = 1, high = n;
6
7        while (low <= high) {
8            int mid = low + (high - low) / 2;
9
10            int result = guess(mid);
11
12            if (result == 0) {
13                return mid;
14            }
15            else if (result == -1) {
16                high = mid - 1;
17            }
18            else {
19                low = mid + 1;
20            }
21        }
22
23        return -1;
24    }
25};
26