class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>um;
        for(auto i : arr){
            um[i]++;
        }
        for(auto i : arr){
            if(um[i]==1){
                k--;
                if(k==0){
                    return i;
                }
            }
            
        }  
        return "";
    }
};