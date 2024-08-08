class Solution {
public:
    bool rotateString(string s, string goal) {
        // if(s.length()!=goal.length()) return false;
        // if(s==goal) return true;
        // for(int i=0;i<goal.length();i++){
        //     if(goal[i]==s[0]){
        //         if(i>0 && goal[i+1]==s[1] && goal[i-1]==s[s.length()-1]){
        //             string a=goal.substr(i,goal.length()-i);
        //             string b=goal.substr(0,i);
        //             if(s==(a+b)) return true;
        //         }
        //     }
        // }
        // return false;
        if(s.length()!=goal.length()) return false;
        return (s+s).contains(goal);
    }
};
