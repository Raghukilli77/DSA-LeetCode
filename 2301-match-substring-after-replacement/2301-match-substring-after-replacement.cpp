class Solution {

public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        // 1. Store all valid replacements: old_char -> {new_char1, new_char2, ...}
        unordered_map<char, unordered_set<char>> mp;
        for (auto& m : mappings) {
            mp[m[0]].insert(m[1]);
        }

        int n = s.size();
        int m = sub.size();

        // 2. Try every possible starting position in 's'
        for (int i = 0; i <= n - m; i++) {
            bool ok = true;

            // 3. Compare 'sub' with s[i ... i + m - 1]
            for (int j = 0; j < m; j++) {
                // Skip if characters are already identical
                if (sub[j] == s[i + j]) continue;

                // Check if sub[j] can be replaced with s[i + j]
                if (mp[sub[j]].count(s[i + j]) == 0) {
                    ok = false;
                    break;
                }
            }

            if(ok) return true;
        }

        return false;
    }
};
   