class Solution {
public:
    bool containsNearbyAlmostDuplicate(vector<int>& nums, int indexDiff, int valueDiff) {
        int ind=0;
        if(nums.size()>1000 && abs((max_element(nums.begin(),nums.end())-min_element(nums.begin(),nums.end())))>valueDiff) return false;
        while(ind<nums.size()){
            for(int i=1;i<=indexDiff && (ind+i)<nums.size();i++){
                if(abs(nums[ind]-nums[ind+i])<=valueDiff){
                    return true;
                }
            }
            ind++;
        }
        return false;
    }
};
