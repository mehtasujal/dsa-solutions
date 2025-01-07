class Solution {
public:
    vector<string> stringMatching(vector<string>& words) {
        vector<string> ans;
        bool flag=false;
        for(int i=0;i<words.size();i++){
            for(int j=0;j<words.size();j++){
                if(words[i].length()<words[j].length()){
                    for(int k=0;k<=words[j].length()-words[i].length();k++){
                        if(words[j][k]==words[i][0]){
                            string temp=words[j].substr(k,words[i].length());
                            if(temp==words[i]){
                                ans.push_back(words[i]);
                                flag=true;
                                break;
                            }
                        }
                    }
                }
                if(flag){
                    flag=false;
                    break;
                }
            }
        }
        return ans;
    }
};
