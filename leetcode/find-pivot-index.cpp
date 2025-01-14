class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return 0;
        vector<int> presum(n);
        int temp=0;
        for(int i=0;i<n;i++){
            temp+=nums[i];
            presum[i]=temp;
        }
        temp=0;
        vector<int> postsum(n);
        for(int i=n-1;i>=0;i--){
            temp+=nums[i];
            postsum[i]=temp;
        }
        for(int i=0;i<n;i++){
            if(i==0){
                if(postsum[1]==0) return 0;
            }
            else if(i==n-1){
                if(presum[n-2]==0) return n-1;
            }
            else if(presum[i-1]==postsum[i+1]) return i;
        }
        return -1;
    }
};
