class Solution {
public:
    bool check(vector<int>& nums) {
        bool flag=true;
        for(int i=1;i<nums.size();i++){
            if(nums[i-1]>nums[i]){
                if(flag){
                    flag=false;
                }
                else return false;
            }
        }
        if(!flag){
            if(nums[0]<nums[nums.size()-1]) return false;
        }
        return true;
    }
};
