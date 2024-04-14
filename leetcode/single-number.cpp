class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int arr[60002]={0};
        for(int i=0;i<nums.size();i++){
            arr[nums[i]+30000]++;
        }
        int ans;
        for(int i=0;i<nums.size();i++){
            if(arr[nums[i]+30000]==1) ans=nums[i];
        }
        return ans;
    }
};
