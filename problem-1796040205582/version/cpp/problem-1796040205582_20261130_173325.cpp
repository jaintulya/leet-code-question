// Last updated: 11/30/2026, 5:33:25 PM
1class Solution {
2public:
3    int removeElement(vector<int>& nums, int val) {
4        if(nums.size()==0){
5            return 0;
6        }
7        int count=0;
8        for(int i=0 ; i<nums.size(); i++){
9           if(nums[i]!=val){
10            nums[count]=nums[i];
11            count++;
12           } 
13          
14        } return count;
15
16    }
17};