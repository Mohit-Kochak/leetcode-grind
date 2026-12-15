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
    bool isSymmetric(TreeNode* root) {
        if (root == NULL || (root->left == NULL && root->right == NULL)) {
            return true;
        }
        if ((root->left == NULL && root->right != NULL) ||
            (root->left != NULL && root->right == NULL)) {
            return false;
        }
        queue<TreeNode*> q;
        TreeNode *lefty, *righty;

        q.push(root->left);
        q.push(root->right);

        while (q.empty() != true) {
            lefty = q.front();
            q.pop();
            righty = q.front();
            q.pop();

            if (lefty->val == righty->val) {
                if ((lefty->left != NULL) && (righty->right != NULL)) {
                    q.push(lefty->left);
                    q.push(righty->right);
                } else if ((lefty->left != NULL) || (righty->right != NULL)) {
                 
                    return false;
                }
                if ((lefty->right != NULL) && (righty->left != NULL)) {
                    q.push(lefty->right);
                    q.push(righty->left);
                } else if ((lefty->right != NULL) || (righty->left != NULL)) {
                    return false;
                }

            } else {
                return false;
            }
        }

        return true;
    }
};