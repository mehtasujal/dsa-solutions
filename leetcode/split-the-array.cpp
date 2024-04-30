class Solution {
public:
    bool isPossibleToSplit(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int count=1;
        for(int temp=nums[0],i=1;i<nums.size();i++){
            if(temp!=nums[i]){
                temp=nums[i];
                count=1;
            }
            else count++;
            if(count>2) return false;
        }
        return true;
    }
};
