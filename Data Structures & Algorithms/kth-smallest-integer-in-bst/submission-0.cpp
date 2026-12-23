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
private:
    int counter = 0;    // make sure no problems w/ diff. test cases
    int result = 0;
    int limit;

public:
    void traverse(TreeNode* root) {
        if (root == nullptr) {
            return;
        }

        traverse(root->left);

        counter ++;
        if (counter == limit) {
            result = root->val;
        }

        traverse(root->right);
    }

    int kthSmallest(TreeNode* root, int k) {
        limit = k;

        traverse(root);

        return result;
    }
};
