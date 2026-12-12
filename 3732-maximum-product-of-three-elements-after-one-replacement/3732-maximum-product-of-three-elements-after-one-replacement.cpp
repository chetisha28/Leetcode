class Solution {
public:
    long long maxProduct(vector<int>& nums) {
       int m1=INT_MIN, m2=INT_MIN; 
        for(int i: nums){
            i = abs(i);
            if(i > m1){
                m2 = m1;
                m1 = i;
            }
            else if(i > m2){
              m2 = i;
            }
        }
        return m1*100000LL*m2;
    }
};