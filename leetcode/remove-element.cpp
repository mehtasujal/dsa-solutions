class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        for(int i=0;i<nums.size();i++){
            if(nums[i]==val) nums[i]=-1;
        }
        sort(nums.begin(),nums.end(),greater<int>());
        int i;
        for(i=nums.size()-1;i>=0;i--){
            if(nums[i]==-1) nums.pop_back();
            if(nums[i]>-1) break;
        }
        return i+1;
    }
};
