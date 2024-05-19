class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> map1;
        unordered_map<int,int> map2;
        sort(nums1.begin(),nums1.end());
        sort(nums2.begin(),nums2.end());
        for(int i=0;i<nums1.size();i++) map1[nums1[i]]++;
        for(int i=0;i<nums2.size();i++) map2[nums2[i]]++;
        vector<int> ans;
        for(int i=0;i<nums1.size();i++){
            if(map2[nums1[i]]){
                if(ans.size()){
                    if(nums1[i]!=ans[ans.size()-1]) ans.push_back(nums1[i]);
                }
                else ans.push_back(nums1[i]);
            }
        }
        return ans;
    }
};
