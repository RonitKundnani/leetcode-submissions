
class Solution {
public:
    int resilientSubarray(vector<int>& nums, int k) {
        int n = nums.size();
        int ans = 1;
        int i = 0;

        while (i < n) {
            int r = ((nums[i] % k) + k) % k;
            int j = i;
            while (j < n && ((nums[j] % k + k) % k) == r) {
                j++;
            }
            int len = j - i;
            int step = k / gcd(k, r);
            int best = ((len - 1) / step) * step + 1;
            ans = max(ans, best);

            i = j;
        }

        return ans;
    }
};

