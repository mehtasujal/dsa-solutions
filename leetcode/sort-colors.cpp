class Solution {
public:
    void sortColors(vector<int>& nums) {
        int st=0;
        int en=nums.size()-1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0 && i>=st){
                int temp=nums[i];
                nums[i]=nums[st];
                nums[st]=temp;
                st++;
            }
            else if(nums[i]==2 && i<en){
                int temp=nums[i];
                nums[i]=nums[en];
                nums[en]=temp;
                en--;
                i--;
            }
        }
    }
};
