class Solution {
public:
    vector<string> wordSubsets(vector<string>& words1, vector<string>& words2) {
        vector<string> ans;
        unordered_map<char,int> main;
        for(int i=0;i<words2.size();i++){
            unordered_map<char,int> check;
            for(int j=0;j<words2[i].length();j++){
                check[words2[i][j]]++;
            }
            for(auto it=check.begin();it!=check.end();it++){
                char f=it->first;
                int s=it->second;
                if(s>main[f]) main[f]=s;
                if(main[f]==0) main[f]=check[f];
            }
        }
        int size=main.size();
        for(int i=0;i<words1.size();i++){
            unordered_map<char,int> check;
            for(int j=0;j<words1[i].length();j++){
                check[words1[i][j]]++;
            }
            int count=0;
            for(auto it=check.begin();it!=check.end();it++){
                char f=it->first;
                int s=it->second;
                if(main[f]){
                    // cout<<f<<" "<<s<<" "<<words1[i];
                    if(s>=main[f]) count++;
                }
            }
            // cout<<" "<<count<<" "<<main.size()<<endl;
            if(count==size) ans.push_back(words1[i]);
        }
        return ans;
        // }
        // int size=check.size();
        // for(int i=0;i<words1.size();i++){
        //     unordered_set<char> itr;
        //     int count=0;
        //     for(int j=0;j<words1[i].length();j++){
        //         itr.insert(words1[i][j]);
        //     }
        //     for (auto j = itr.begin(); j != itr.end();j++){
        //         char f=(*j);
        //         if(check.find(f)!=check.end()) count++;
        //     }
        //     if(count==size) ans.push_back(words1[i]);
        // }
        // sort(words2.begin(),words2.end());
        // for(int i=0;i<words1.size();i++){
        //     string temp=words1[i];
        //     sort(temp.begin(),temp.end());
        //     int k=0;
        //     int l=0;
        //     for(int j=0;j<words1[i].length();j++){
        //         if(temp[j]==words2[k][l]){
        //             l++;
        //         }
        //         if(l==words2[k].length()){
        //             k++;
        //             j=0;
        //             l=0;
        //         }
        //         if(k==words2.size()) break;
        //     }
        //     if(k==words2.size()) ans.push_back(words1[i]);
        // }
        
    }
};
