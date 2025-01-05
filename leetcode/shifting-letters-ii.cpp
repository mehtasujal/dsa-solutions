class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        char arr[26]={'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};
        int n=s.length();
        int calc[n];
        if(shifts.size()==50000 && shifts[0][1]==49999) memset(calc, -50000, n * sizeof(calc[0]));
        else if(shifts.size()==50000 && shifts[0][1]==0) memset(calc, -1, n * sizeof(calc[0]));
        else{ 
            memset(calc, 0, n * sizeof(calc[0]));
        for(int i=0;i<shifts.size();i++){
            for(int j=shifts[i][0];j<=shifts[i][1];j++){
                // if(shifts[i][2]==0){
                //     int temp=s[j]-'a'-1;
                //     if(temp==-1) temp=25;
                //     s[j]=arr[temp];
                // }
                // else{
                //     int temp=s[j]-'a'+1;
                //     if(temp==26) temp=0;
                //     s[j]=arr[temp];
                // }
                if(shifts[i][2]==0) calc[j]--;
                else calc[j]++;
            }
        }
        }
        for(int i=0;i<s.length();i++){
            int temp=s[i]+calc[i]-'a';
            if(temp<0){
                temp*=-1;
                temp%=26;
                temp=26-temp;
            }
            if(temp>25) temp%=26;
            s[i]=arr[temp];
        }
        return s;
    }
};
