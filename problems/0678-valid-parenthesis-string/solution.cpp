class Solution {
public:
    bool checkValidString(string s) {
        int max=0,min=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='('){
                max++;min++;
            }else if(s[i]=='*'){
                max++;min--;
            }else{
                max--;min--;
            }
            if(max<0) return false;
            if(min<0) min=0;
        }return min==0;
    }
};
