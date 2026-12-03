class Solution {
public:
    vector<int> occurrencesOfElement(vector<int>& nums, vector<int>& queries, int x) {
        vector<int> res;
        vector<int> oc;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == x) {
                oc.push_back(i);
            }
        }
        for (auto i : queries) {
            if (oc.size() < i) {
                res.push_back(-1);
            } else {
                res.push_back(oc[i - 1]); 
            }
        }
        return res;
    }
};
