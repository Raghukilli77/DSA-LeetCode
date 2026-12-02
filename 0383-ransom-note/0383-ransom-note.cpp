class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int> freq;
        for(char x:magazine){
            freq[x]++;
        }
        for (char r : ransomNote) {
            if (freq[r] == 0) {
                return false; 
            }
            freq[r]--;
        }
        return true;
    }
};