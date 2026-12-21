class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        vector<string>res;
        unordered_map<int,string>um;
        vector<int>arr=score;
        sort(arr.begin(),arr.end(),greater<int>());
        for(auto i=0;i<arr.size();i++){
            if(i==0){
                um[arr[i]]="Gold Medal";
            }
            else if(i==1){
                um[arr[i]]="Silver Medal";
            }
            else if(i==2){
                um[arr[i]]="Bronze Medal";
            }
            else{
                um[arr[i]]=to_string(i+1);
            }
        }
        for(auto i : score){
            res.push_back(um[i]);
        }
        return res;
        
    }
};