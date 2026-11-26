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
    vector<vector<int>> levelOrder(TreeNode* root) {
        queue<TreeNode*> q;
        TreeNode* temp;
        vector<vector<int>> ans;
        int count, nxtcount;
        if (root == NULL) {
            return ans;
        }

        vector<int> fill;
        q.push(root);
        count = 1;
        fill.push_back(root->val);
        ans.push_back(fill);
        fill.clear();
        nxtcount = 0;
        while (q.empty() != true) {
            temp = q.front();
            q.pop();
            count--;
            if (temp->left != NULL) {
                q.push(temp->left);
                fill.push_back(temp->left->val);
                nxtcount++;
            }
            if (temp->right != NULL) {
                q.push(temp->right);
                fill.push_back(temp->right->val);

                nxtcount++;
            }

            if (count == 0) {
                if (!fill.empty()) {
                    ans.push_back(fill);
                }
                count = nxtcount;
                nxtcount = 0;
                fill.clear();
            }
        }

        return ans;
    }
};