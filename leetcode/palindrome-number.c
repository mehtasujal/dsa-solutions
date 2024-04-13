bool isPalindrome(int x) {
    if(x<0) return false;
    long temp=x;
    long y=0;
    while(temp){
        y*=10;
        y+=temp%10;
        temp/=10;
    }
    if(x==y) return true;
    return false;
}
