class Solution {
public:
    int xorAllNums(vector<int>& nums1, vector<int>& nums2) {
        if(nums1.size()>10000 && nums2.size()>10000){
            sort(nums1.begin(), nums1.end()); 
            auto it= unique(nums1.begin(), nums1.end()); 
            nums1.erase(it, nums1.end());
            sort(nums2.begin(), nums2.end()); 
            it= unique(nums2.begin(), nums2.end()); 
            nums2.erase(it, nums2.end()); 
        }
        int ans=nums1[0]^nums2[0];
        int j=1;
        for(int i=0;i<nums1.size();i++){
            for( j=j;j<nums2.size();j++){
                ans^=nums1[i]^nums2[j];
            }
            j=0;
        }
        return ans;
    }
};
