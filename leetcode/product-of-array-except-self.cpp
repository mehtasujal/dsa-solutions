class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        bool flag=false;
        bool flag2=false;
        int mul=1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0&& flag==true){
                flag2=true;
                break;
            }
            else if(nums[i]==0 ) flag=true;
            else mul*=nums[i];
        }
        vector<int> ans(nums.size());
        for(int i=0;i<nums.size();i++){
            if(flag){
                if(flag2){
                    ans[i]=0;
                }
                else{
                    if(nums[i]==0) ans[i]=mul;
                    else ans[i]=0;
                }
            }
            else ans[i]=mul/nums[i];
        }
        return ans;
    }
};
