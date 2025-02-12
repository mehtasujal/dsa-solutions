class Solution {
public:
    int maximumSum(vector<int>& nums) {
        int max=-1;
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            string temp=to_string(nums[i]);
            int temp_sum=0;
            int j=0;
            while(temp[j]){
                temp_sum+=temp[j++]-48;
            }
            if(mp[temp_sum]){
                int check=nums[i]+mp[temp_sum];
                if(check>max) max=check;
                mp[temp_sum]=mp[temp_sum]>nums[i]?mp[temp_sum]:nums[i];
            }
            else mp[temp_sum]=nums[i];
        }
        return max;
    }
};
