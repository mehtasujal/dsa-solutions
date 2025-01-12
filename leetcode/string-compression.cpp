class Solution {
public:
    int compress(vector<char>& chars){
        // unordered_map<char,int> map;
        // for(int i=0;i<chars.size();i++){
        //     map[chars[i]]++;
        // }
        // int count=0;
        // int j=0;
        // for(int i=0;i<chars.size();i++){
        //     if(map[chars[i]]){
        //         count++;
        //         j++;
        //         if(map[chars[i]]>1){
        //             if(map[chars[i]]>9){
        //                 string temp=to_string(map[chars[i]]);
        //                 for(int i=0;i<temp.size();i++){
        //                     chars[j++]=temp[i];
        //                     count++;
        //                 }
        //             }
        //             else{
        //                 chars[j++]=map[chars[i]]+48;
        //                 count++;
        //             }
        //         }
        //         map[chars[i]]=0;
        //     }
        // }
        // return count;
        char ch=chars[0];
        int count=1;
        int j=1;
        for(int i=1;i<chars.size();i++){
            if(chars[i]==ch) count++;
            else{
                if(count>1){
                    if(count>9){
                        string temp=to_string(count);
                        for(int i=0;i<temp.size();i++){
                            chars[j++]=temp[i];
                        }
                    }
                    else chars[j++]=count+48;
                }
                ch=chars[i];
                chars[j++]=ch;
                count=1;
            }
        }
        if(count>1){
            if(count>9){
                string temp=to_string(count);
                for(int i=0;i<temp.size();i++){
                    chars[j++]=temp[i];
                }
            }
            else chars[j++]=count+48;
        }
        return j;
    }
};
