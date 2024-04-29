class Solution {
public:
    int numberOfSpecialChars(string word) {
        int arr[128]={0};
        for(int i=0;i<word.length();i++){
            int temp=word[i];
            arr[temp]++;
        }
        int count=0;
        for(int i=65;i<=90;i++){
            if(arr[i]>0 && arr[i+32]>0) count++;
        }
        return count;
    }
};
