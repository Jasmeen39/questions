class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int maxiarea=INT_MIN;
        int left=0, right=n-1;
        while(left<right){
            int area=min(height[left],height[right])*(right-left);
            maxiarea=max(area,maxiarea);
            if(height[left]<height[right]) left++;
            else right--;
        }
        return maxiarea;
    }
};