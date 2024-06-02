class Solution {
public:
    int minimumChairs(string s) {
        int count=0;
        int max_count=0;
        char temp='E';
        for(int i=0;i<s.length();i++){
            if(s[i]==temp) count++;
            else count--;
            if(count>max_count) max_count=count;
        }
        if(count>max_count) max_count=count;
        return max_count;
    }
};
