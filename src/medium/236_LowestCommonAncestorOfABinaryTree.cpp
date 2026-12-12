class Solution {
  public:

    int currentId = 0;

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p,
        TreeNode* q) {
      unordered_map<TreeNode*, int> ids;
      unordered_map<TreeNode*, int> depth;
      unordered_map<TreeNode*, TreeNode*> parent;
      dfs(root, ids, depth, parent, 0, root);
      currentId = 0;
      int commonDepth = min(depth[p], depth[q]);
      p = lift(p, parent, depth[p] - commonDepth);
      q = lift(q, parent, depth[q] - commonDepth);
      while (p != q) {
        p = parent[p];
        q = parent[q];
      }
      return p;
    }

    TreeNode* lift(TreeNode* node, unordered_map<TreeNode*, TreeNode*>& parent, int stepsUp) {
      for (int i = 0; i < stepsUp; i++) {
        node = parent[node];
      }
      return node;
    }

    void dfs(TreeNode* root,
        unordered_map<TreeNode*, int>& ids,
        unordered_map<TreeNode*, int>& depth,
        unordered_map<TreeNode*, TreeNode*>& parent,
        int currentDepth,
        TreeNode* currentParent) {
      if (root == nullptr) {
        return;
      }
      ids[root] = currentId++;
      depth[root] = currentDepth;
      parent[root] = currentParent;
      dfs(root->left, ids, depth, parent, currentDepth + 1, root);
      dfs(root->right, ids, depth, parent, currentDepth + 1, root);
    }
};
