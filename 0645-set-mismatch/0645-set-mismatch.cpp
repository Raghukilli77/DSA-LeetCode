class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        unordered_set<int> set;
        int n = nums.size();
        vector<int> ans;
        for(int i=0;i<n;i++){
            if(set.contains(nums[i])){
                ans.push_back(nums[i]);
            }
            set.insert(nums[i]);
        }
        for(int i=1;i<=n;i++){
            if(!set.contains(i)){
                ans.push_back(i);
            }
        }
        return ans;
    }
};