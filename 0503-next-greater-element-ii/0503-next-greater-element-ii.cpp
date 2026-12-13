class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int>answer(n,-1);
      
            for(int i=0;i<n;i++){
                int a = nums[i];
                bool found = false;
                int j = i+1;
                while(j<n){
                    if(a < nums[j]){
                        answer[i] = nums[j];
                        found = true;
                        break;
                    }
                    j++;
                }
                if(!found){
                    for(int j=0;j<i;j++){
                        if(a < nums[j]){
                            answer[i] = nums[j];
                            break;
                        }
                    }
                }
            }
        return answer;
    }
};