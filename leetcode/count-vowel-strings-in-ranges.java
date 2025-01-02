class Solution {
    public int[] vowelStrings(String[] words, int[][] queries) {
        int[] arr=new int[words.length];
        for(int i=0;i<words.length;i++){
            arr[i]=0;
            if(words[i].charAt(0)=='a' || words[i].charAt(0)=='e' || words[i].charAt(0)=='i' || words[i].charAt(0)=='o' || words[i].charAt(0)=='u'){
                int j=words[i].length()-1;
                if(words[i].charAt(j)=='a' || words[i].charAt(j)=='e' || words[i].charAt(j)=='i' || words[i].charAt(j)=='o' || words[i].charAt(j)=='u'){
                    arr[i]=1;
                }
            }
        }
        int[] ans=new int[queries.length];
        for(int i=0;i<queries.length;i++){
            int sum=0;
            for(int j=queries[i][0]; j <= queries[i][1];j++){
                sum+=arr[j];
            }
            ans[i]=sum;
        }
        return ans;
    }
}
