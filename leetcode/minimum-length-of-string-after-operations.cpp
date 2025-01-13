class Solution {
public:
    int minimumLength(string s) {
        // unordered_map<char,int> map;
        // for(int i=0;i<s.length();i++){
        //     map[s[i]]++;
        // }
        // int n=s.length();
        // int i=0;
        // while(i<s.length()){
        //     if(map[s[i]]>2){
        //         map[s[i]]-=2;
        //         n-=2;
        //         i=0;
        //     }
        //     else i++;
        // }
        // return n;
        vector<int> chars(26,0);
        int count=0;
        for(int i=0;i<s.length();i++){
            chars[s[i]-'a']++;
        }
        for(int i=0;i<26;i++){
            if(chars[i]==0) continue;
            else if(chars[i]%2==0) count+=2;
            else count++;
        }
        return count;
    }
};
