class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int arr[256]={0};
        for(int i=0;i<s.length();i++){
            if(arr[s[i]] || arr[t[i]+128]){
                if(arr[s[i]]!=t[i] || arr[t[i]+128]!=s[i]) return false;
            }
            else{
                arr[t[i]+128]=s[i];
                arr[s[i]]=t[i];
            }
        }
        return true;
    }
};
