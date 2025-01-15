class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        vector<vector<int>> ans;
        unordered_map<int,int> map1;
        unordered_map<int,int> map2;
        for(int i=0;i<nums1.size();i++) map1[nums1[i]]++;
        for(int i=0;i<nums2.size();i++) map2[nums2[i]]++;
        set<int> temp1;
        for(int i=0;i<nums1.size();i++){
            if(!map2[nums1[i]]) temp1.insert(nums1[i]);
        }
        set<int> temp2;
        for(int i=0;i<nums2.size();i++){
            if(!map1[nums2[i]]) temp2.insert(nums2[i]);
        }
        vector<int> v(temp1.begin(),temp1.end());
        vector<int> v2(temp2.begin(),temp2.end());
        ans.push_back(v);
        ans.push_back(v2);
        return ans;
    }
};
