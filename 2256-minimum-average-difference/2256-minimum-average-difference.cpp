class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long n = nums.size();
        long long total = 0;
        for (int num : nums) {
            total += num;
        }
        
        long long mn = LLONG_MAX;
        long long leftsum = 0;
        int ans = 0;
        
        for (int i = 0; i < n; i++) {
            leftsum += nums[i];
            long long rightsum = total - leftsum;

            long long leftavg = leftsum / (i + 1);
            long long rightavg = (i == n - 1) ? 0 : rightsum / (n - i - 1);

            long long diff = abs(leftavg - rightavg);
            if (diff < mn) {
                mn = diff;
                ans = i;
            }
        }
        return ans;
    }
};
