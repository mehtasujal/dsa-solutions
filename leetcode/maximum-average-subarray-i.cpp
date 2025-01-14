class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double ans=INT_MIN;
        double temp=INT_MIN;
        double sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            if(i==k-1) temp=sum/k;
            if(i>=k){
                sum-=nums[i-k];
                temp=sum/k;
            }
            if(ans<temp) ans=temp;
        }
        return ans;
    }
};
