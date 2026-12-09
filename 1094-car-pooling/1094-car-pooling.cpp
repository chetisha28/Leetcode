class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        int delta[1001] = {0};
        for (auto& trip : trips) {
            delta[trip[1]] += trip[0]; 
            delta[trip[2]] -= trip[0]; 
        }
        int currentPassengers = 0;
        for (int i = 0; i <= 1000; i++) {
            currentPassengers += delta[i];
            if (currentPassengers > capacity) {
                return false;
            }
        }
        return true;
    }
};