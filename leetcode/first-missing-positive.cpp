class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n=1;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++){
            if(nums[i]>n) break;
            if(nums[i]==n){
                n++;
            }
        }
        return n;
    }
};
