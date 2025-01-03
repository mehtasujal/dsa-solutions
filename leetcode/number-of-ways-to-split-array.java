class Solution {
    public int waysToSplitArray(int[] nums) {
        int n=nums.length;
        long[] presum=new long[n];
        long[] postsum=new long[n];
        presum[0]=nums[0];
        for(int i=1;i<n;i++){
            presum[i]+=nums[i]+presum[i-1];
        }
        postsum[n-1]=nums[n-1];
        for(int i=n-2;i>=0;i--){
            postsum[i]+=nums[i]+postsum[i+1];
        }
        int count=0;
        for(int i=0;i<n-1;i++){
            if(presum[i]>=postsum[i+1]) count++;
        }
        return count;
    }
}
