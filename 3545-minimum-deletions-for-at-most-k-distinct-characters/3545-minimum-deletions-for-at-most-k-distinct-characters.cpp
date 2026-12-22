class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int>freq;
        for(int i=0;i<s.length();i++){
            freq[s[i]]++;
        }
         int distinct = freq.size();

        if(distinct <=k){
            return 0;
        }

        int del =0;
        
        vector<pair<int, char>> ans;

        for (auto& it : freq) {
            ans.push_back({it.second, it.first});
        }

        sort(ans.begin(), ans.end());




        
        for(auto&it:ans){
            if(distinct <= k){
                break;
            }
            del += it.first;
            distinct--;

        }
        
        return del;
    }
};