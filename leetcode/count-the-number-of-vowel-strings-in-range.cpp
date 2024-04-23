class Solution {
public:
    int vowelStrings(vector<string>& words, int left, int right) {
        int count=0;
        for(left=left;left<=right;left++){
            if(words[left][0]=='a' || words[left][0]=='e' || words[left][0]=='i' || words[left][0]=='o' || words[left][0]=='u' ) if(words[left][words[left].length()-1]=='a' || words[left][words[left].length()-1]=='e' || words[left][words[left].length()-1]=='i' || words[left][words[left].length()-1]=='o' || words[left][words[left].length()-1]=='u')count++;
        }
        return count;
    }
};
