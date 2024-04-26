class Solution {
public:
    int fib(int n) {
        if(n==0) return 0;
        if(n==1) return 1;
        int f=0;
        int s=1;
        int next=f+s;
        while(n-->2){
            f=s;
            s=next;
            next=f+s;
        }
        return next;
    }
};
