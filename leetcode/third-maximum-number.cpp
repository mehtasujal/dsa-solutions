class Solution {
public:
    int thirdMax(vector<int>& nums) {
        sort(nums.begin(),nums.end(),greater<int>());
        int max=nums[0];
        int smax=nums[0];
        int ans=nums[0];
        int i;
        for(i=1;i<nums.size();i++){
            if(max>nums[i]){
                smax=nums[i];
                break;
            }
        }
        if(max==smax) return max;
        for(i=i;i<nums.size();i++){
            if(smax>nums[i]){
                ans=nums[i];
                break;
            }
        }
        if(ans==nums[0]) return max;
        return ans;
    }
};
