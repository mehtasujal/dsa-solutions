class Solution {
public:
    int countSeniors(vector<string>& details) {
        int count=0;
        for(int i=0;i<details.size();i++){
            string age=details[i].substr(details[i].size()-4,2);
            int aged=stoi(age);
            if(aged>60) count++;
        }
        return count;
    }
};
