class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        unordered_map<int,int> map;
        for(int i=0;i<nums.size();i++){
            map[nums[i]]++;
        }
        vector<int> freq;
        for(auto i:map){
            if(i.second>1) freq.push_back(i.first);
        }
        int ans=0;
        for(int i=0;i<freq.size();i++){
            ans^=freq[i];
        }
        return ans;
    }
};
