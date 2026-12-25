class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans = nums;
        ans.insert(ans.end(),ans.begin(),ans.end());
       
    return ans;
    }
};