class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int>freq;
        for(int i=0;i<s.length();i++){
            freq[s[i]]++;
        }
         int distinct = freq.size();
                int del;

        if(distinct <=k){
            del = 0;
        }

      vector<int> count;
        for(auto i:freq){
            count.push_back(i.second);
        }

        sort(count.begin(),count.end());
        int a=distinct-k;
        for(int i=0;i<a;i++){
            del+=count[i];
        }
        
        return del;
    }
};