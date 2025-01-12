class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        for(int i=0;i<nums1.size();i++){
            auto it = find(nums2.begin(),nums2.end(),nums1[i]);
            int dis=distance(nums2.begin(), it);
            int max=-1;
            for(int j=dis;j<nums2.size();j++){
                if(nums1[i]<nums2[j]){
                    max=nums2[j];
                    break;
                }
            }
            if(max==nums1[i]) max=-1;
            ans.push_back(max);
        }
        return ans;
    }
};
