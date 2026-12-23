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
    TreeNode *findLCA(TreeNode *root, const int &lo, const int &hi) {
        int v = root->val;

        if (lo <= v && v <= hi) {
            return root;
        } else if (lo > v) {
            return findLCA(root->right, lo, hi);
        } else {
            return findLCA(root->left, lo, hi);
        }
    }

    TreeNode *lowestCommonAncestor(TreeNode *root, TreeNode *p,
                                          TreeNode *q) {
        // record ancestors
        int lo = p->val;
        int hi = q->val;
        std::cout << "lo: " << lo << "\thi: " << hi << "\n";
        if (hi < lo) {
            std::swap(lo, hi);
        }

        return findLCA(root, lo, hi);
    }
};
