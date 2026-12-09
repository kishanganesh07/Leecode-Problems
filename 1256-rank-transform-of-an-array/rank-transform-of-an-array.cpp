
class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        unordered_map<int,pair<int,int>> um;
        vector<int> res(arr.size(),0);
        vector<int> original = arr;
        for(int i=0;i<arr.size();i++){
            um[arr[i]].first=i;
        }
        sort(arr.begin(),arr.end());
        int rank=1;
        for(int i=0;i<arr.size();i++){
            if(i > 0 && arr[i] == arr[i-1])
                continue;

            um[arr[i]].second = rank++;
        }
        for(int i=0;i<res.size();i++){
            res[i] = um[original[i]].second;
        }
        return res;
    }
};
