class Solution {
public:
    int divide(long dividend, long divisor) {
        if((dividend/divisor)>INT_MAX) return INT_MAX;
        if((dividend/divisor)<INT_MIN) return INT_MIN;
        return dividend/divisor;
    }
};
