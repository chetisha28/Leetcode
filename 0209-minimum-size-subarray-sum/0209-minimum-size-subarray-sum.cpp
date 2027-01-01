class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int minlength = nums.size();
        bool change = false; 
        int start = 0;
        int sum = 0;
        for (int end = 0; end < nums.size(); end++) {
            sum += nums[end];
            while (sum >= target) {
                minlength = min(end - start + 1, minlength);
                change = true; 
                sum -= nums[start];
                start++; 
            }
        }
        if(change){
            return minlength;
        }
        return 0;
    }
};