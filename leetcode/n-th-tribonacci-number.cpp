class Solution {
public:
    int tribonacci(int n) {
        long a=0;
        long b=1;
        long c=1;
        if(n==0) return 0;
        if(n==2 || n==1) return 1;
        while(--n>=2){
            long temp=a+b+c;
            a=b;
            b=c;
            c=temp;
        }
        return c;
    }
};
