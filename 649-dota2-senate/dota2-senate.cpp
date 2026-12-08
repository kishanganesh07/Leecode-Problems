class Solution {
public:
    string predictPartyVictory(string senate) {
        queue<int>r,d;
        int n=senate.size();
        for(int i=0;i<n;i++){
            if(senate[i]=='D'){
                d.push(i);
            }
            else{
                r.push(i);
            }
        }
        while(!r.empty()&& !d.empty()){
            int a=r.front();
            int b=d.front();
            r.pop();
            d.pop();
            if(a<b){
                r.push(a+n);
            }
            else{
                d.push(b+n);
            }
        }
        if(!r.empty()){
            return "Radiant";
        }
        return "Dire";
    }
};