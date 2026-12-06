class Solution {
  public:
    int nextInPostorder(TreeNode* root, int target) {
      vector<int> order;
      rec(root, order);
      for (int i = 0; i + 1 < order.size(); i++) {
        if (order[i] == target) {
          return order[i + 1];
        }
      }
      return -1;
    }

    void rec(TreeNode* root, vector<int>& order) {
      if (!root) {
        return;
      }
      rec(root->left, order);
      rec(root->right, order);
      order.push_back(root->val);
    }
};
