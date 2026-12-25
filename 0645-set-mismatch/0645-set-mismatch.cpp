class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        unordered_set<int> st;
        vector<int>ans;
        for(int i=0;i<nums.size();i++){
            if(st.contains(nums[i])){
                ans.push_back(nums[i]);
            }
            st.insert(nums[i]);
        }

        for(int i=1;i<=nums.size();i++){
            if(!(st.contains(i))){
                ans.push_back(i);
            }
        }


        return ans;
    }
};