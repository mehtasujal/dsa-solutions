class Solution {
    public void nextPermutation(int[] nums) {
        int n=nums.length;
        int flag=-1;
        for(int i=n-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                flag=i;
                break;
            }
        }
        if(flag>=0){
            int flag2=flag+1;
            int small=nums[flag2];
            for(int i=flag+1;i<n;i++){
                if(nums[i]<small && nums[flag]<nums[i]){
                    small=nums[i];
                    flag2=i;
                }
            }
            int temp=nums[flag];
            nums[flag]=nums[flag2];
            nums[flag2]=temp;
        }
        int[] rest=new int[n-flag-1];
        int j=0;
        for(int i=flag+1;i<n;i++){
            rest[j++]=nums[i];
        }
        Arrays.sort(rest);
        j=0;
        for(int i=flag+1;i<n;i++){
            nums[i]=rest[j++];
        }
    }
}
