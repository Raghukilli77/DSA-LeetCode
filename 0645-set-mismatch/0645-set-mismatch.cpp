class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        map<int,int> mp;
        int x,y;

        for(int num:nums){
            mp[num]++;
        }

        for(int i=1;i<=nums.size();i++){
            if(mp[i] > 1){
                x = i;
            }
            else if(mp[i] == 0){
              y = i;
            }
        }
      return {x,y};  
    }
};