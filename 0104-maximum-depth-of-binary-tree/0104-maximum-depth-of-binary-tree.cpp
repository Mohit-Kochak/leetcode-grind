/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    int traverse(TreeNode* root) {
        int t1, t2;
        t1 = t2 = 0;
        if (root == NULL) {
            return 0;
        }

        t1 = traverse(root->left)+1;
        t2 = traverse(root->right)+1;
        return max(t1, t2);
    }
    int maxDepth(TreeNode* root) {
        int ans;
        ans = 0;
       ans= traverse(root);
        return ans;
    }
};