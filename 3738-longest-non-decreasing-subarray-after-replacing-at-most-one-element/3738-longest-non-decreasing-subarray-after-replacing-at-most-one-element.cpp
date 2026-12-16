class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n <= 2) return n;

        vector<int> pref(n, 1), suff(n, 1);
        int ans = 1;

        for (int i = 1; i < n; ++i) {
            if (nums[i] >= nums[i - 1]) {
                pref[i] = pref[i - 1] + 1;
            }
            ans = max(ans, pref[i]);
        }

        for (int i = n - 2; i >= 0; --i) {
            if (nums[i] <= nums[i + 1]) {
                suff[i] = suff[i + 1] + 1;
            }
            ans = max(ans, suff[i]);
        }

        for (int k = 0; k < n; ++k) {
            int left = (k > 0) ? pref[k - 1] : 0;
            int right = (k + 1 < n) ? suff[k + 1] : 0;

            if (k > 0 && k + 1 < n && nums[k - 1] <= nums[k + 1]) {
                ans = max(ans, left + 1 + right);
            } else {
                ans = max(ans, max(left, right) + 1);
            }
        }

        return ans;
    }
};