class Solution {
public:
    bool canArrange(vector<int>& arr, int k) {
        for(int i=0;i<arr.size();i++){
            arr[i]=arr[i]%k;
            if(arr[i]<0) arr[i]=k+arr[i];
        }
        unordered_map<int,int> map;
        for(int i=0;i<arr.size();i++){
            map[arr[i]]++;
        }
        for(auto it=map.begin();it!=map.end();it++){
            if(it->first==0){
                if(it->second%2!=0) return false;
            }
            else if(it->second!=map[(k-it->first)]){
                return false;
            }
        }
        
        return true;
    }
};
