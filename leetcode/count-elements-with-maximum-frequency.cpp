class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int,int> map;
        for(int i=0;i<nums.size();i++){
            map[nums[i]]++;
        }
        int max=0;
        for(int i=0;i<nums.size();i++){
            if(max<map[nums[i]]) max=map[nums[i]];
        }
        int count=0;
        for(int i=0;i<nums.size();i++){
            if(max==map[nums[i]]){
                count+=max;
                map[nums[i]]=0;
            }
        }
        return count;
    }
};
