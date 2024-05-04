class Solution {
public:
    int findFinalValue(vector<int>& nums, int original) {
        // unordered_map<int,int> map;
        // for(int i=0;i<nums.size();i++){
        //     map[nums[i]]++;
        // }
        // while(true){
        //     if(map[original]>0) original*=2;
        //     else break;
        // }
        // return original;
        int arr[1001]={0};
        for(int i=0;i<nums.size();i++){
            arr[nums[i]]++;
        }
        while(true){
            if(original<1001 && arr[original]>0) original*=2;
            else break;
        }
        return original;
    }
};
