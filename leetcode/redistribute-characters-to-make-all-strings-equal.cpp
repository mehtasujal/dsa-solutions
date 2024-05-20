class Solution {
public:
    bool makeEqual(vector<string>& words) {
        if(words.size()==1) return true;
        unordered_map<char,int> map;
        for(int i=0;i<words.size();i++){
            for(int j=0;j<words[i].size();j++){
                map[words[i][j]]++;
            }
        }
        for(auto i=map.begin();i!=map.end();i++){
            if(i->second%words.size()!=0) return false;
        }
        return true;
    }
};
