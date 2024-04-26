class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int ans=0;
        if((nums[0]*nums[1])>(nums[nums.size()-2]*nums[nums.size()-3])) ans=(nums[0]*nums[1]*nums[nums.size()-1]);
        int ans2=(nums[nums.size()-1]*nums[nums.size()-2]*nums[nums.size()-3]);
        if(ans) return max(ans,ans2);
        return ans2;
    }
};
