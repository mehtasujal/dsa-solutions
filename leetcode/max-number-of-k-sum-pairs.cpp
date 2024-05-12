class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        int count=0;
        unordered_map<long,int> map;
        for(int i=0;i<nums.size();i++){
            map[nums[i]]++;
        }
        for(int i=0;i<nums.size();i++){
            if(nums[i]==(k-nums[i]) && (2*nums[i])==k) if(map[nums[i]]<2) continue;
            if(map[nums[i]] && map[k-nums[i]]){
                count++;
                map[nums[i]]--;
                map[k-nums[i]]--;
            }
        }
        return count;
    }
};
