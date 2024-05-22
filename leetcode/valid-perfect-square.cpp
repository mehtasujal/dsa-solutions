class Solution {
public:
    bool isPerfectSquare(int num) {
        unordered_map<long,int> map;
        for(int i=1;i<=sqrt(num);i++){
            map[i*i]++;
        }
        if(map[num]) return true;
        return false;
    }
};
