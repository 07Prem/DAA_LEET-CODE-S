class Solution {
public:
    int xorAfterQueries(vector<int>& nums, vector<vector<int>>& queries) {
        const int MOD = 1000000007;

        for (auto q : queries) {
            int l = q[0];
            int r = q[1];
            int k = q[2];
            int v = q[3];

            while (l <= r) {
                nums[l] = (1LL * nums[l] * v) % MOD;
                l += k;
            }
        }

        int ans = 0;

        for (int x : nums)
            ans ^= x;

        return ans;
    }
};