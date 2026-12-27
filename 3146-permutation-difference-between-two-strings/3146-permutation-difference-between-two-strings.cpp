class Solution {
public:
    int findPermutationDifference(string s, string t) {
        int sum =0;
        for(int i=0;i<s.length();i++){
            int c;
            for(int j =0;j<s.length();j++){
                if(s[i] == t[j]){
                    c = abs(i-j);
                }
            }
            sum +=c;
        }
        return sum;
    }
};