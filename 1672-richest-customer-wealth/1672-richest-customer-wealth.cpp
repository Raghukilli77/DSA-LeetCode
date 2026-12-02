class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int count =0;
        int mx =0;
        for(int i=0;i<accounts.size();i++){
            for(int j=0;j<accounts[0].size();j++){
                count += accounts[i][j];
            }
            
            mx = max(mx,count);
            count =0;
        }
    return mx;
    }
};