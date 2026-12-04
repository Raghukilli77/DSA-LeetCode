class Solution {
public:
    string frequencySort(string s) {
      unordered_map<char,int> mp;
      for(char c:s){
        mp[c]++;
      }
      vector<pair<int,char>> ans;
      for(auto &it:mp){
        ans.push_back({it.second,it.first});
      }
        sort(ans.begin(), ans.end(), greater<pair<int, char>>());
        s="";
        for(auto &c:ans){
            s.append(c.first,c.second);
        }

        return s;
    }
};




   