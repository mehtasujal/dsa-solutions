class Solution {
public:
    int vowelStrings(vector<string>& words, int left, int right) {
        int count=0;
        for(left=left;left<=right;left++){
            char f=words[left][0];
            char l=words[left][words[left].length()-1];
            if(f=='a' || f=='e' || f=='i' || f=='o' || f=='u' ) if(l=='a' || l=='e' || l=='i' || l=='o' || l=='u') count++;
            cout<<words[left]<<left<<" "<<count<<endl;
        }
        return count;
    }
};
