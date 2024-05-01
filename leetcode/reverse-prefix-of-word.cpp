class Solution {
public:
    string reversePrefix(string word, char ch) {
        for(int i=0;i<word.length();i++){
            if(ch==word[i]){
                for(int j=0;j<=i/2;j++){
                    char temp=word[j];
                    word[j]=word[i-j];
                    word[i-j]=temp;
                }
                break;
            }
        }
        return word;
    }
};
