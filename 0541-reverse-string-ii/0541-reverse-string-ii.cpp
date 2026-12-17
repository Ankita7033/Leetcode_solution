class Solution {
public:
    string reverseStr(string s, int k) {
        int n = s.length();
        
        for (int i = 0; i < n; i += 2 * k) {
            // Find the end of the k-character block without exceeding string length
            int end = min(i + k, n);
            
            // Reverse the substring from index i to end - 1
            reverse(s.begin() + i, s.begin() + end);
        }
        
        return s;
    }
};
