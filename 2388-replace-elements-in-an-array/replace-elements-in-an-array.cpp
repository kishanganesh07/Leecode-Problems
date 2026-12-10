class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>um;
        for(int i=0;i<nums.size();i++){
            um[nums[i]]=i;
        }
        for(auto i : operations) {
            int ele = i[0];
            int ele2 = i[1];

            int idx = um[ele];

            nums[idx] = ele2;
            um[ele2] = idx;
}

        return nums;
    }
};