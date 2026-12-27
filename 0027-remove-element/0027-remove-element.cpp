class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
    //     int n=nums.size();
    //     vector<int> temp;
    //     int count=0;
    //     for(int i=0; i<n; i++){
    //         if(nums[i]==val) continue;
    //         else{
    //             temp.push_back(nums[i]);
    //             count++;
    //         }
    //     }
    //     nums=temp;
    //     return count;
    // }
    //Using in place
    int n=nums.size();
    int i=0;
    for(int j=0; j<n; j++){
        if(nums[j]!=val){
            
            nums[i]=nums[j];
            i++;
        }
    }
    return i;
    }
};