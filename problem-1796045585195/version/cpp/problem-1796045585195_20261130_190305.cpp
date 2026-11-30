// Last updated: 11/30/2026, 7:03:05 PM
1class Solution {
2public:
3    int countSeniors(vector<string>& details) {
4     int   count=0;
5     for(int i=0 ; i<details.size(); i++){
6        int age = 10*(details[i][11]-'0')+(details[i][12]-'0');
7        if(age>60){count++;}
8     }  
9     return count; 
10    }
11};