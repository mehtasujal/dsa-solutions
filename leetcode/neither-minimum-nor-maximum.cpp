class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        if(nums.size()<3) return -1;
        int min=nums[0],max=nums[nums.size()-1];
        if(min==max) return -1;
        int ans=-1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>min && nums[i]<max){
                ans=nums[i];
                break;
            }
        }
        return ans;
    }
};
