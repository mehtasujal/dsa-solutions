class Solution {
public:
    int findFinalValue(vector<int>& nums, int original) {
        unordered_map<int,int> map;
        for(int i=0;i<nums.size();i++){
            map[nums[i]]++;
        }
        bool flag=false;
        while(true){
            if(map[original]>0) original*=2;
            else break;
            flag=true;
        }
        return original;
    }
};
