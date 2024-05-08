class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        vector<int> rank;
        vector<string> prize;
        for(int i=0;i<score.size();i++) rank.push_back(score[i]);
        sort(rank.begin(),rank.end(),greater<int>());
        int num;
        for(int i=0;i<score.size();i++){
            num=find(rank.begin(),rank.end(),score[i])-rank.begin();
            if(num<3){
                if(num==0) prize.push_back("Gold Medal");
                else if(num==1) prize.push_back("Silver Medal");
                else prize.push_back("Bronze Medal");
            }
            else prize.push_back(to_string(num+1));
        }
        return prize;
    }
};
