class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> preSum(n, 0);
        preSum[0] = nums[0];
        for (int i = 1; i < n; i++) {
            preSum[i] = preSum[i - 1] + nums[i];
        }
        long long ans = LLONG_MAX;
        int res = 0;
        for (int i = 0; i < n; i++) {
            long long leftAvg = preSum[i] / (i + 1);
            long long rightAvg = 0;
            if (i != n - 1) {
                rightAvg = (preSum[n - 1] - preSum[i]) / (n - i - 1);
            }
            long long a = abs(leftAvg - rightAvg);
            if (a < ans) {
                res = i;
                ans = a;
            }
        }

        return res;
    }
};