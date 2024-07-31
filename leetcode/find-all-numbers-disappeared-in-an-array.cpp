class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        unordered_map<int,int> map;
        for(int i=0;i<nums.size();i++) map[nums[i]]++;
        vector<int> ans;
        for(int i=0;i<nums.size();i++){
            if(map[i+1]<1) ans.push_back(i+1); 
        }
        return ans;
    }
};
