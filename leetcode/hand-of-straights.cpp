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
        // for(int i=1;i<hand.size();i++){
        //     if(hand[i-1]==hand[i]){
        //         if((i+1)<hand.size()){
        //             int temp=hand[i+1];
        //             hand[i+1]=hand[i];
        //             hand[i]=temp;
        //         }
        //     }
        // }
        // for(int i=0;i<hand.size();i++) cout<<hand[i]<<" ";
        // for(int i=0;i<hand.size();i++){
        //     int j=0;
        //     while(j<groupSize-1){
        //         if(hand[j+i+1]-hand[j+i]!=1) break;
        //         j++;
        //     }
        //     cout<<j<<" ";
        //     i+=j;
        //     if(j!=groupSize-1) return false;
        //     else count++;
        // }
        // return true;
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
