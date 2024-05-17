class Solution {
public:
    int longestSquareStreak(vector<int>& nums) {
        unordered_map<long,int> map;
        for(int i=0;i<nums.size();i++){
            map[nums[i]]++;
        }
        sort(nums.begin(),nums.end());
        int count=-1;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]<32768 && map[nums[i]*nums[i]]){
                int temp_count=1;
                temp_count++;
                long temp=nums[i]*nums[i];
                while(true){
                    if(map[temp*temp]) temp_count++;
                    else break;
                    temp*=temp;
                }
                if(temp_count>count) count=temp_count;
            }
        }
        return count;
    }
};
