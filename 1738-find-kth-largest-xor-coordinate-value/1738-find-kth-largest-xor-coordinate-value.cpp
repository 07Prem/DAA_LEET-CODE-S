class Solution {
public:
    int kthLargestValue(vector<vector<int>>& matrix, int k) {
        int m = matrix.size();
        int n = matrix[0].size();

        vector<int> values;
        vector<vector<int>> pre(m, vector<int>(n));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                pre[i][j] = matrix[i][j];

                if (i > 0)
                    pre[i][j] ^= pre[i - 1][j];
                if (j > 0)
                    pre[i][j] ^= pre[i][j - 1];
                if (i > 0 && j > 0)
                    pre[i][j] ^= pre[i - 1][j - 1];

                values.push_back(pre[i][j]);
            }
        }

        sort(values.begin(), values.end(), greater<int>());

        return values[k - 1];
    }
};