class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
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
