class Solution {
public:
    int findPermutationDifference(string s, string t) {
         vector<int>pos[26];
        for(int i=0;i<t.length();i++){
            int c = t[i] - 'a';
            pos[c].push_back(i);
        }
        int idx[26] = {0};
        long long  ans =0;
        for(int i=0;i<s.length();i++){
            int c = s[i] - 'a';
            int j = pos[c][idx[c]];
            ans += abs(i-j);
            idx[c]++;
        }
        return ans;
    }
};