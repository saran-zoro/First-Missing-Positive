#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
          int n=nums.size();
          vector<bool>sam(n+1,false);
          for(auto&num:nums){
               if(num>0 &&num<=n){
                      sam[num]=true;
               }
          }
          for(int i=1;i<=n;i++){
                if(!sam[i]){
                       return i;
                }
          }
          return n+1;
    }
};