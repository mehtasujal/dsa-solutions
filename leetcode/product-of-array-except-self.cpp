class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prod=1;
        bool flag=false;
        int countz=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                flag=true;
                countz++;
            }
            else  prod*=nums[i];
        }
        vector<int> ans(nums.size());
        if(countz==1){
            for(int i=0;i<nums.size();i++){
                if(nums[i]==0) ans[i]=prod;
                else ans[i]=0;
            }
        }
        else if(countz==0){
            for(int i=0;i<nums.size();i++){
                ans[i]=prod/nums[i];
            }
        }
        else{
            for(int i=0;i<nums.size();i++){
                ans[i]=0;
            }
        }
        return ans;
    }
};
