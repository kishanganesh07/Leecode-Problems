class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_set<int>us;
        for(auto i : nums){
            if(us.find(i)!=us.end()){
                us.erase(i);
            }
            else{
                us.insert(i);
            }
        }
        return *us.begin();
            }
};