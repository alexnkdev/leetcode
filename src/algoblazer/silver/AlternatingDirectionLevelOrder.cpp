/**
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 * };
 */
class Solution {
public:
    vector<vector<int>> alternatingLevelOrder(TreeNode* root) {
        vector<vector<int>> levels;
        traverse(root, levels, 0);
        for (int i = 1; i < levels.size(); i += 2) {
            reverse(levels[i].begin(), levels[i].end());
        }
        return levels;
    }

    void traverse(TreeNode* root, vector<vector<int>>& levels, int level) {
        if (!root) {
            return;
        }
        if (level == (int) levels.size()) {
            levels.emplace_back();
        }
        levels[level].push_back(root->val);
        traverse(root->left, levels, level + 1);
        traverse(root->right, levels, level + 1);
    }

};
