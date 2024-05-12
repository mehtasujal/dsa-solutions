class Solution {
public:
    int countPrefixSuffixPairs(vector<string>& words) {
        int count=0;
        for(int i=0;i<words.size()-1;i++){
            for(int j=i+1;j<words.size();j++){
                if(words[i].length()>words[j].length()){
                    continue;
                }
                int len=words[i].length();
                string str1=words[j].substr(0,len);
                string str2=words[j].substr(words[j].length()-len,len);
                if(words[i]==str1 && words[i]==str2) count++;
            }
        }
        return count;
    }
};
