class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int> map;
        for(int i=0;i<arr.size();i++){
            map[arr[i]]++;
        }
        unordered_map<int,bool> check;
        for(auto it=map.begin();it!=map.end();it++){
            if(check[it->second]) return false;
            else check[it->second]=true;
        }
        return true;
    }
};
