class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sumofele=0;
        for(auto i : nums){
            sumofele+=i;
        }
        long long ps=0;
        long long res=INT_MAX;
        int n=nums.size();
        int ansIndex=0;
        for(int i=0;i<nums.size();i++){
            ps+=nums[i];
            long long leftAvg = ps / (i + 1);
            long long rightAvg = 0;
            if(i!=n-1){
             rightAvg=(sumofele-ps)/(n-(i+1));
                
            }
            long long a=abs(leftAvg-rightAvg);
             if (a < res) {
                res = a;
                ansIndex = i;
            }
        }
        return ansIndex;
    }
};