class Solution {
public:
    bool isMiddleElementUnique(vector<int>& nums) {
        unordered_map<int,int>um;
        for(auto i : nums){
            um[i]++;
        }
        if(um[(nums[nums.size()/2])] >=2) {
            return false;
        }
        return true;
    }
};