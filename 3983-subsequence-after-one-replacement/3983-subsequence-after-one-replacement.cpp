class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size();
        int i = 0; // max matched length in s using at most 1 replacement
        int j = 0; // max matched length in s using 0 replacements

        for (char c : t) {
            if (i < m && s[i] == c) {
                i++;
            }
            i = max(i, j + 1);
            if (j < m && s[j] == c) {
                j++;
            }
            if (i == m || j == m) {
                return true;
            }
        }

        return false;
    }
};