class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> se;

        int left = 0;
        int mx = 0;

        for(int right = 0; right < s.size(); right++) {

            while(se.count(s[right])) {
                se.erase(s[left]);
                left++;
            }

            se.insert(s[right]);

            mx = max(mx, right - left + 1);
        }

        return mx;
    }
};