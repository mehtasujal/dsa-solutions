class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) {
        // int count=1;
        int n=nums.size();
        if(n==1) return 1;
        int temp=1;
        int ans=1;
        bool inc;
        for(int i=1;i<n;i++){
            if(nums[i-1]!=nums[i]){
                if(nums[i-1]<nums[i]){
                    if(temp>1 && inc) temp++;
                    else temp=2;
                    inc=true;
                }
                else{
                    if(temp>1 && !inc) temp++;
                    else temp=2;
                    inc=false;
                }
            }
            else temp=1;
            if(temp>ans) ans=temp;
        }
        return ans;
    }
};
