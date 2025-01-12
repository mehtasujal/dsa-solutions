class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int max=INT_MIN;
        int temp=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==1) temp++;
            else{
                if(max<temp) max=temp;
                temp=0;
            }
        }
        if(max<temp) max=temp;
        return max;
    }
};
