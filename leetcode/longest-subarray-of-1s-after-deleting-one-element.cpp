class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int max=0;
        int temp_count=0;
        int prev_count=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==1){
                temp_count++;
            }
            else{
                if(!temp_count) prev_count=0;
                else{
                    if(prev_count){
                        if(max<(prev_count+temp_count)) max=prev_count+temp_count;
                    }
                    else{
                        if(max<temp_count) max=temp_count;
                    }
                }
                prev_count=temp_count;
                temp_count=0;
            }
        }
        cout<<prev_count<<" "<<temp_count;
        if(temp_count==nums.size()) temp_count--;
        if(max<(prev_count+temp_count)) max=prev_count+temp_count;
        return max;
    }
};
