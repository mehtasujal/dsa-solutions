class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // sort(nums.begin(),nums.end());
        // int count=1;
        // for(int i=1;i<nums.size();i++){
        //     if(nums[i-1]!=nums[i]) count=1;
        //     else count++;
        //     if(count>nums.size()/2) return nums[i];
        // }
        // return nums[0];
        unordered_map<int, int> map;
        for(int i=0;i<nums.size();i++){
            map[nums[i]]++;
        }
        for(int i=0;i<nums.size();i++){
            if(map[nums[i]]>nums.size()/2) return nums[i];
        }
        return 0;
    }
};
