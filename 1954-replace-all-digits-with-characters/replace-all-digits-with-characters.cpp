class Solution {
public:
    string replaceDigits(string s) {
        string res;
        res+=s[0];
        for(auto i=1;i<s.size();i++){
            if(isdigit(s[i])){
                res+=(s[i-1]+(s[i]-'0'));
            }
            else{
                res+=s[i];
            }
        }
        return res;
    }
};