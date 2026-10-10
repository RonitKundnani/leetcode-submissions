
class Solution {
public:
    vector<int> maxProductPair(vector<int>& nums, int target) {
        vector<int> res = {-1, -1};
        int maxm = INT_MIN;
        unordered_map<int, int> m;

        for (int i = 0; i < nums.size(); i++) {
            int complement = target - nums[i];

            if (m.count(complement)) {
                int j = m[complement];
                int product = nums[i] * nums[j];

                if (nums[i] > nums[j] && product > maxm) {
                    maxm = product;
                    res = {i, j};
                } else if (nums[j] > nums[i] && product > maxm) {
                    maxm = product;
                    res = {j, i};
                }
            }

            m[nums[i]] = i;
        }

        return res;
    }
};

