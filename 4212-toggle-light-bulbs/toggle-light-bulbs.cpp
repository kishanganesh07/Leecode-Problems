class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>res;
        unordered_map<int, bool> um;

        for(int i = 1; i <= 100; i++) {
            um[i] = false;
        }
        for(auto i : bulbs){
                um[i]=!um[i];
        }
        for(auto i : um){
            if(i.second){

            res.push_back(i.first);
            }
        }

        sort(res.begin(),res.end());
        return res;
    }
};