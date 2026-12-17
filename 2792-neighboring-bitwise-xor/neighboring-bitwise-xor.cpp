class Solution {
public:
    bool doesValidArrayExist(vector<int>& derived) {
        int count=0;
        for(auto i : derived){
            if(i) count++;
        }
        if(count%2==0) return true;
        return false;
    }
};