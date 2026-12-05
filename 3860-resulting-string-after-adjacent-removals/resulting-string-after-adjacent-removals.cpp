class Solution {
public:
    string resultingString(string s) {
        stack<char>stk;
        string res="";
        for(auto i : s){
            if (!stk.empty() && (abs(stk.top() - i) == 1 || abs(stk.top() - i) == 25)) {
                stk.pop();
            } 
            else{
                stk.push(i);
            }
        }
        while(!stk.empty()){
            res+=stk.top();
            stk.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};