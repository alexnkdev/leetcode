class Solution {
  public:
    int secondSmallestValue(TreeNode* root) {
      int min = root->val;
      return find(root, min + 1);
    }

    int find(TreeNode* node, int mm) {
      if (!node) {
        return -1;
      }
      if (node->val >= mm) {
        return node->val;
      }
      int val1 = find(node->left, mm);
      int val2 = find(node->right, mm);
      if (val1 == -1 && val2 == -1) {
        return -1;
      }
      if (val1 == -1) {
        return val2;
      }
      if (val2 == -1) {
        return val1;
      }
      return min(val1, val2);
    }
};
