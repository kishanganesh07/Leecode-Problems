class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>um;
        for(auto i : s){
            um[i]++;
        }
        vector<int>arr;
        for(auto i : um){
            arr.push_back(i.second);
        }
        sort(arr.begin(),arr.end());
        int count=arr.size();
        int ans=0;
        int i=0;
        while(count>k){
            ans+=arr[i];
            count--;
            i++;
        }
        return ans;
    }
};