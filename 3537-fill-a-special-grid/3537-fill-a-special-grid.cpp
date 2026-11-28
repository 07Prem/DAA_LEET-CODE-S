class Solution {
public:
    vector<vector<int>> specialGrid(int n) {
        if (n == 0)
            return {{0}};

        vector<vector<int>> small = specialGrid(n - 1);

        int half = small.size();
        int size = half * 2;
        int add = half * half;

        vector<vector<int>> ans(size, vector<int>(size));

        for (int i = 0; i < half; i++) {
            for (int j = 0; j < half; j++) {
                ans[i][j] = small[i][j] + 3 * add;           // Top Left
                ans[i][j + half] = small[i][j];              // Top Right
                ans[i + half][j] = small[i][j] + 2 * add;    // Bottom Left
                ans[i + half][j + half] = small[i][j] + add; // Bottom Right
            }
        }

        return ans;
    }
};