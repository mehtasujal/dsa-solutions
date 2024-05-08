class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        // vector<int> rank;
        // vector<string> prize;
        // for(int i=0;i<score.size();i++) rank.push_back(score[i]);
        // sort(rank.begin(),rank.end(),greater<int>());
        // int num;
        // for(int i=0;i<score.size();i++){
        //     num=find(rank.begin(),rank.end(),score[i])-rank.begin();
        //     if(num<3){
        //         if(num==0) prize.push_back("Gold Medal");
        //         else if(num==1) prize.push_back("Silver Medal");
        //         else prize.push_back("Bronze Medal");
        //     }
        //     else prize.push_back(to_string(num+1));
        // }
        // return prize;



        // int n=score.size();
        // vector<int> arr;
        // int pos=0;
        // while(pos<n){
        //     int count=1;
        //     for(int i=0;i<score.size();i++){
        //         if(score[pos]<score[i]) count++;
        //     }
        //     arr.push_back(count);
        //     pos++;
        // }
        // vector<string> ans;
        // for(int i=0;i<n;i++){
        //     if(arr[i]<4){
        //         if(arr[i]==1) ans.push_back("Gold Medal");
        //         else if(arr[i]==2) ans.push_back("Silver Medal");
        //         else ans.push_back("Bronze Medal");
        //     }
        //     else ans.push_back(to_string(arr[i]));
        // }
        // return ans;

        unordered_map<int,int> map;
        for(int i=0;i<score.size();i++){
            map[score[i]]=i;
        }
        for(int i=0;i<score.size();i++){
            cout<<i<<" "<<map[score[i]]<<" "<<score[i]<<endl;
        }
        cout<<endl;
        sort(score.begin(),score.end(),greater<int>());
        vector<string> ans(score.size());
        for(int i=0;i<score.size();i++){
            cout<<i<<" "<<map[score[i]]<<" "<<score[i]<<endl;
        }
        for(int i=0;i<score.size();i++){
            if(i==0){
                ans[map[score[i]]]="Gold Medal";
            }
            else if(i==1) ans[map[score[i]]]="Silver Medal";
            else if(i==2) ans[map[score[i]]]="Bronze Medal";
            else ans[map[score[i]]]=to_string(i+1);
        }
        return ans;
    }
};
