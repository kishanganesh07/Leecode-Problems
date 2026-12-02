class Solution {
public:
    int secondHighest(string s) {
        set<int>arr;
        for(char i : s){
            if(isdigit(i)){
                arr.insert(i-'0');
            }
        }
          if (arr.size() < 2) {
            return -1;
        }
        return *next(arr.rbegin());
    }
};