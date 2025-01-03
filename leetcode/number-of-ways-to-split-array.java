class Solution {
    public int waysToSplitArray(int[] nums) {
        long sum=0;
        for(int i=0;i<nums.length;i++){
            sum+=nums[i];
        }
        int count=0;
        long n=0;
        for(int i=0;i<nums.length-1;i++){
            n+=nums[i];
            long r=sum-n;
            if(n>=r) count++;
        }
        return count;
    }
}
