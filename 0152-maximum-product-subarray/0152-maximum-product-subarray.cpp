class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxSoFar = nums[0];
        int minSoFar = nums[0];
        int result = nums[0];
        for (int i = 1; i < nums.size(); i++) {
            int tempMax =
                max({nums[i], maxSoFar * nums[i], minSoFar * nums[i]});
            int tempMin =
                min({nums[i], maxSoFar * nums[i], minSoFar * nums[i]});

            maxSoFar = tempMax;
            minSoFar = tempMin;
            result = max(result, maxSoFar);
        }
        return result;
    }
};