class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n=nums.size();
        int l=0;
        int total=0;
        int result= INT_MAX;
        for(int r=0;r<n;r++){
              total=total+nums[r];
              while(total>=target){
                result=min(result,r-l+1);
                total=total-nums[l];
                l++;
              }
        }
        if(result==INT_MAX) return 0;
        return result;
    }
};