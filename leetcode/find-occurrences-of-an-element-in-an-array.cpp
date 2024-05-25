class Solution {
public:
    vector<int> occurrencesOfElement(vector<int>& nums, vector<int>& queries, int x) {
        vector<int> ans;
        int cnt=count(nums.begin(),nums.end(),x);
        vector<int> ind;
        for(int i=0;i<nums.size();i++) if(nums[i]==x) ind.push_back(i);
        for(int i=0;i<queries.size();i++){
            if(queries[i]<=cnt) ans.push_back(ind[queries[i]-1]);
            else ans.push_back(-1);
        }
        return ans;
    }
};
