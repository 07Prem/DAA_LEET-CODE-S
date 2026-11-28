class Solution {
public:
    const int MOD = 1337;

    int power(int a, int b) {
        int ans = 1;
        a %= MOD;

        while (b > 0) {
            ans = (ans * a) % MOD;
            b--;
        }

        return ans;
    }

    int superPow(int a, vector<int>& b) {
        int ans = 1;

        for (int x : b) {
            ans = power(ans, 10);
            ans = (ans * power(a, x)) % MOD;
        }

        return ans;
    }
};