class Solution {
public:
    int xorAllNums(vector<int>& nums1, vector<int>& nums2) {
        int ans=0;
        int m=nums2.size();
        int n=nums1.size();
        if(m%2==0 && n%2==0) return 0;
        if(m%2==1){
            for(int ele:nums1) ans^=ele;
        }
        if(n%2==1){
            for(int ele:nums2) ans^=ele;
        }
        return ans;
    }
};
