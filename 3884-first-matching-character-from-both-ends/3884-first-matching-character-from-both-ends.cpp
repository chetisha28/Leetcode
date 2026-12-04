class Solution {
public:
    int firstMatchingIndex(string s) {
        int l = s.length();
        // int b = l-1;
        int a = 0;
        while(a < l){
            if(s[a] == s[l-a-1]){
                return a;
            }
            a++;
        }
        return -1;
    }
};