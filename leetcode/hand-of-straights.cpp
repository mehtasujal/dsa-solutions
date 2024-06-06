class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size()%groupSize!=0) return false;
        unordered_map<int,int> map;
        for(int i=0;i<hand.size();i++){
            map[hand[i]]++;
        }
        int count=0;
        sort(hand.begin(),hand.end());
        bool flag=true;
        for(int i=0;i<hand.size();i++){
            if(map[hand[i]]){
                int j=0;
                while(j<groupSize){
                    if(!map[hand[i]+j]){
                        flag=false;
                        break;
                    }
                    map[hand[i]+j]--;
                    j++;
                }
            }
        }
        return flag;
    }
};
