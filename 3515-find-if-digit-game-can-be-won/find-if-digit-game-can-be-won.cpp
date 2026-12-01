class Solution {
public:
    bool canAliceWin(vector<int>& nums) {
        int singledigit=0;
        int doubleDigit=0;
        for(auto i  : nums){
            string a=to_string(i);
            if(a.size()==1){
                singledigit+=i;
            }
            else{
                doubleDigit+=i;
            }
        }
        return singledigit!=doubleDigit;
    }
};