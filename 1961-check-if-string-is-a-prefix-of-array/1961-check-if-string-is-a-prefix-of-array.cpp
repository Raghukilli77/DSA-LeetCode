class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string final ="";
        for(int i=0;i<words.size();i++){
            final += words[i];
            if(s == final){
                return true;
                break;
            }

        }
        return false;
    }
};