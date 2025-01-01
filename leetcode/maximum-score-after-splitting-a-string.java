class Solution {
    public int maxScore(String s) {
        int i=0;
        int max=0;
        while(i<s.length()-1){
            int temp=0;
            for(int j=0;j<=i;j++){
                if(s.charAt(j)=='0'){
                    temp++;
                }
            }
            for(int j=i+1;j<s.length();j++){
                if(s.charAt(j)=='1'){
                    temp++;
                }
            }
            if(temp>max) max=temp;
            i++;
        }
        return max;
    }
}
