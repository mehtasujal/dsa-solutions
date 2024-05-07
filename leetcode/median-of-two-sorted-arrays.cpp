class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int i=0;
        int j=0;
        vector<int> sorted;
        while(i<nums1.size() && j<nums2.size()){
            if(nums1[i]<nums2[j]){
                sorted.push_back(nums1[i]);
                i++;
            }
            else{
                sorted.push_back(nums2[j]);
                j++;
            }
        }
        if(i<nums1.size()){
            while(i<nums1.size()){
                sorted.push_back(nums1[i]);
                i++;
            }
        }
        if(j<nums2.size()){
            while(j<nums2.size()){
                sorted.push_back(nums2[j]);
                j++;
            }
        }
        if((i+j)%2) return sorted[(i+j)/2];
        else return float(sorted[(i+j)/2-1]+sorted[(i+j)/2])/2;
    }
};
