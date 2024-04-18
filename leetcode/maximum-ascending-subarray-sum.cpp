class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
    //     if(nums.size()==1) return nums[0];
    //     int max=0;
    //     int temp_max=0;
    //     for(int i=0;i<nums.size()-1;i++){
    //         if(nums[i]<nums[i+1]){
    //             temp_max+=nums[i];
    //         }
    //         else{
    //             temp_max+=nums[i];
    //             if(temp_max>max) max=temp_max;
    //             temp_max=0;
    //         }
    //     }
    //     if(nums[nums.size()-2]<nums[nums.size()-1]){
    //         temp_max+=nums[nums.size()-1];
    //     }
    //     if(temp_max>max) max=temp_max;
    //     return max;
    int temp_max=nums[0];
    int max=0;
    for(int i=1;i<nums.size();i++){
        if(nums[i-1]<nums[i]){
            temp_max+=nums[i];
        }
        else{
            if(temp_max>max) max=temp_max;
            temp_max=nums[i];
        }
    }
    if(temp_max>max) max=temp_max;
    return max;
    }
};
