class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i = 0; // Pointer for s
        int j = 0; // Pointer for t
        
        while (i < s.length() && j < t.length()) {
            if (s[i] == t[j]) {
                i++; // Move s pointer only on a match
            }
            j++; // Always move t pointer forward
        }
        
        // True if all characters in s were matched in order
        return i == s.length();
    }
};
