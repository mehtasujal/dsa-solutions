class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans;
        bool flag=true;
        for(int i=0;i<nums.size();i++){
            int temp=nums[i];
            for(int j=i+1;j<nums.size();j++){
                int check=target-temp;
                if(nums[j]==check){
                    ans.push_back(i);
                    ans.push_back(j);
                    flag=false;
                    break;
                }
            }
            if(!flag) break;
        }
        return ans;
    }
};
