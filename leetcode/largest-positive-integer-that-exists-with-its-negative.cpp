class Solution {
public:
    int findMaxK(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int j=0;
        for(int i=nums.size()-1;i>=0;i--){
            while(i>j){
                if(nums[i]==(-1*nums[j])) return nums[i];
                if(abs(nums[j])<nums[i]) break;
                j++;
            }
            if(j>i) break;
        }
        return -1;
    }
};
