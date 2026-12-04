class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int xr = 0;

        for (int num : nums)
            xr ^= num;

        unsigned int diff = xr & (- (unsigned int)xr);

        int a = 0, b = 0;

        for (int num : nums) {
            if (num & diff)
                a ^= num;
            else
                b ^= num;
        }

        return {a, b};
    }
};