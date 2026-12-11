class Solution {
public:
    // bool isSubsequence(string s, string t) {
        //       int i=0;
        // int j=0;

        // while(i < s.length() && j < t.length()){
        //     if(s[i] == t[j]){
        //         i++;
        //     }
        //     j++;
        // }
        // return i == s.length();

         bool isSubsequence(string s, string t) {
        int sp = 0;
        int tp = 0;

        while (sp < s.length() && tp < t.length()) {
            if (s[sp] == t[tp]) {
                sp++;
            }
            tp++;
        }

        return sp == s.length();   
    
    }
};