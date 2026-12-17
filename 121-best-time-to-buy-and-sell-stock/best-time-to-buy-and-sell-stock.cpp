class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit=0;
        int ele=INT_MAX;
        for(auto i : prices){
            ele=min(ele,i);
            profit=max(profit,i-ele);
        }
        return profit;
        
    }
};