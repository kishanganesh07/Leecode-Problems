class Solution {
public:
    int repeatedNTimes(vector<int>& nums) {
        unordered_map<int,int>um;
        for(auto i : nums){
            um[i]++;
        }
        int res=0;
        for(auto i : um){
            if(i.second>=2){
                res=i.first;
            }
        }
        return res;
    }
};