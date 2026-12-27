class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int sum=0;
        int n=nums.size();
        //First k elements
        for(int i=0; i<k; i++){
            sum+=nums[i];
        }
        int maxsum=sum;
        //Slide your window
        for(int i=k; i<n; i++){
            sum+=nums[i];
            sum-=nums[i-k];
            maxsum=max(sum,maxsum);
        }
        return (double)maxsum/k;
    }
};