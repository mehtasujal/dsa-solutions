class Solution {
public:
    int triangularSum(vector<int>& nums) {
        vector<int> nums2;
        while(nums.size()!=1){
            int temp_sum=nums[0];
            for(int i=1;i<nums.size();i++){
                nums2.push_back((temp_sum+nums[i])%10);
                temp_sum=nums[i];
            }
            nums.clear();
            nums=nums2;
            nums2.clear();
        }
        return nums[0];
    }
};
