class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]] = i;
        }

        for(auto&op:operations){
            int old = op[0];
            int newv = op[1];

            int idx = mp[old];
            nums[idx] = newv;

            mp.erase(old);
            mp[newv] = idx;

        }
        return nums;
    }
};

//index map
//Grab old_val and new_val from the operation.

// Look up the idx of old_val in the map.

// Put new_val into nums[idx].

// Remove old_val from the map.

// Save new_val with that same idx in the map so future operations can find it.