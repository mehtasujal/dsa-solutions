class Solution {
public:
    string largestPalindromic(string num) {
        unordered_map<char,int> map;
        for(int i=0;i<num.length();i++) map[num[i]]++;
        vector<int> size_n(10);
        for(auto i : map){
            size_n[int(i.first)-48]=i.second;
        }
        string ans;
        //Forward adding numbers
        for(int i=9;i>0;i--){
            if(size_n[i]>=2){
                for(int j=0;j<(size_n[i]/2);j++){
                    ans+=to_string(i);
                }
            }
        }
        //Adding zeroes
        if(ans!=""){
            if(size_n[0]>=2){
                for(int i=0;i<(size_n[0]/2);i++){
                    ans+="0";
                }
            }
        }
        bool mid=false;
        //Adding middle
        for(int i=9;i>=0;i--){
            if(size_n[i]%2){
                ans+=to_string(i);
                mid=true;
                break;
            }
        }
        if(mid){
            for(int i=ans.length()-2;i>=0;i--){
                ans+=ans[i];
            }
        }
        else{
            for(int i=ans.length()-1;i>=0;i--){
                ans+=ans[i];
            }
        }
        if(ans=="") ans+="0";
        cout<<ans;
        return ans;
    }
};
