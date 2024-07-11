#include <bits/stdc++.h>

using namespace std;

/*
 * Complete the 'timeConversion' function below.
 *
 * The function is expected to return a STRING.
 * The function accepts STRING s as parameter.
 */

string timeConversion(string s) {
    string ans;
    if(s[s.length()-2]=='P' && !(s[0]=='1' && s[1]=='2')){
        int temp=0;
        temp+=(s[1]-48);
        temp+=(s[0]-48)*10;
        temp+=12;
        if(temp==24) ans="00";
        else ans=to_string(temp);
    }
    else if(s[s.length()-2]=='A' && s[0]=='1' && s[1]=='2'){
        ans="00";
    }
    else{
        for(int i=0;i<2;i++) ans+=s[i];
    }
    for(int i=2;i<s.length()-2;i++){
        ans+=s[i];
    }
    return ans;
}

int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string s;
    getline(cin, s);

    string result = timeConversion(s);

    fout << result << "\n";

    fout.close();

    return 0;
}
