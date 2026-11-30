// Last updated: 11/30/2026, 5:04:34 PM
1class Solution {
2public:
3    vector<int> replaceElements(vector<int>& arr) {
4        int greatest = INT_MIN;
5        for (int i = 0; i < arr.size() - 1; i++) {
6            for (int j = i + 1; j < arr.size(); j++) {
7                greatest = max(greatest, arr[j]);
8            }
9            arr[i] = greatest;
10            greatest=INT_MIN;
11        }
12        arr[arr.size()-1]=-1;
13        return arr;
14    }
15};