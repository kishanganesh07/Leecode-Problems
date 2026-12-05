class Solution {
public:
    int maxNumberOfBalloons(string text) {
        unordered_map<char,int>um;
        for(auto i : text){
            if(i=='b'||i=='a'||i=='l'||i=='o'||i=='n'){
                um[i]++;
            }
        }
        um['l']=um['l']/2;
        um['o']=um['o']/2;
        return min({um['b'],um['a'],um['l'],um['o'],um['n']});
    }
};