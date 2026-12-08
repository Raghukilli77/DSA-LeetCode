class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long n = nums.size();
        long long total = 0;
        for (int num : nums) {
            total += num;
        }
        
        long long mn = LLONG_MAX;
        long long left = 0;
        int ans = 0;
        
        for (int i = 0; i < n; i++) {
            left += nums[i];
            long long right = total - left;

            long long a = left / (i + 1);

            long long b = (i == n-1)
                          ? 0 : right / (n-i-1);

            long long diff = abs(a-b);
            if (diff < mn) {
                mn = diff;
                ans = i;
            }
        }
        return ans;
    }
};
