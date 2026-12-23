class Solution {
public:
    int maxSubarraySumCircular(vector<int>& readings) {
         int total = 0;
    int maxSum = readings[0];
    int minSum = readings[0];
    int maxCurr = 0;
    int minCurr = 0;
    for (int x : readings) {
        total += x;
        maxCurr = max(x, maxCurr + x);
        maxSum = max(maxSum, maxCurr);
        minCurr = min(x, minCurr + x);
        minSum = min(minSum, minCurr);
    }
    if (total == minSum)
        return maxSum;
    return max(maxSum, total - minSum);
    }
};