class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int> ans;
        int count=1;
        for(int i=1;i<nums.size();i++){
            if(nums[i-1]!=nums[i]){
                if(count>1){
                    ans.push_back(nums[i-1]);
                }
                count=0;
            }
            count++;
        }
        if(count>1){
            ans.push_back(nums[nums.size()-1]);
        }
        return ans;
    }
};
