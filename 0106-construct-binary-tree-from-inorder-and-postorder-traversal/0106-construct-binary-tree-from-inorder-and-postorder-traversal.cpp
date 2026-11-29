/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int post;

    TreeNode* solve(vector<int>& inorder, vector<int>& postorder, int start, int end) {
        if (start > end)
            return NULL;

        TreeNode* root = new TreeNode(postorder[post--]);

        int i;
        for (i = start; i <= end; i++) {
            if (inorder[i] == root->val)
                break;
        }

        root->right = solve(inorder, postorder, i + 1, end);
        root->left = solve(inorder, postorder, start, i - 1);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        post = postorder.size() - 1;
        return solve(inorder, postorder, 0, inorder.size() - 1);
    }
};