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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> visible;
        queue<TreeNode *> toVisit;

        toVisit.emplace(root);
        while (!toVisit.empty()) {
            int rowSize = toVisit.size();
            stack<int> row;
            for (int i = 0; i < rowSize; i++) {
                if (toVisit.empty()) {
                    break;
                }

                TreeNode* tmp = toVisit.front();
                toVisit.pop();
                
                if (tmp == nullptr) continue;

                row.push(tmp->val);

                toVisit.emplace(tmp->left);
                toVisit.emplace(tmp->right);
            }
            if (row.empty()) {
                continue;
            }
            visible.push_back(row.top());
        }

        return visible;
    }
};
