class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return 0;
        sort(nums.begin(),nums.end());
        int temp_count=1;
        int count=0;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]==nums[i+1]) continue;
            if(abs(nums[i]-nums[i+1])==1) temp_count++;
            else temp_count=1;
            if(temp_count>count) count=temp_count;
        }
        if(temp_count>count) count=temp_count;
        return count;
    }
};
