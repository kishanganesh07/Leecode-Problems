class Solution {
public:
    bool isMiddleElementUnique(vector<int>& nums) {
        int count=0;
        for(auto i : nums){
            if(i==nums[(nums.size()/2)]){
                count++;
            }
        }
        if(count==1) return true;
        return false;
    }
};