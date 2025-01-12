class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        int temp=nums[0];
        int count=0;
        for(int i=1;i<nums.size();i++){
            if(temp<nums[i]){
                cout<<temp<<" "<<nums[i]<<endl;
                if(i<nums.size()-1){
                    int max=*max_element(nums.begin()+i+1,nums.end());
                    if(max>nums[i]) return true;
                    if(max==nums[i]){
                        if(count<2) count++;
                        else return false;
                    }
                }
            }
            else temp=nums[i];
        }
        return false;
    }
};
