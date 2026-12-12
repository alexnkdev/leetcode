/**
* LCA with binary lifting
*/
class Solution {
  
  private:
  static constexpr int MAX = 17;

  void dfs(TreeNode* root,
      unordered_map<TreeNode*, int>& ids,
      unordered_map<int, TreeNode*>& idToNode,
      unordered_map<TreeNode*, int>& depth,
      vector<int>& parent,
      int currentDepth,
      int prev) {
    if (root == nullptr) {
      return;
    }
    ids[root] = ids.size();
    depth[root] = currentDepth;
    parent.push_back(prev);
    idToNode[ids[root]] = root;
    dfs(root->left, ids, idToNode, depth, parent, currentDepth + 1, ids[root]);
    dfs(root->right, ids, idToNode, depth, parent, currentDepth + 1, ids[root]);
  }

  int lift(
      int nodeId,
      const vector<vector<int>>& up,
      int stepsUp) {
    int currentId = nodeId;
    for (int i = 0; i < MAX; i++) {
      if (stepsUp >> i & 1) {
        currentId = up[i][currentId];
      }
    }
    return currentId;
  }


  public:
  TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p,
      TreeNode* q) {
      
    // fill depth and ids
    unordered_map<TreeNode*, int> ids;
    unordered_map<int, TreeNode*> idToNode;
    unordered_map<TreeNode*, int> depth;
    vector<int> parent;
    dfs(root, ids, idToNode, depth, parent, 0, 0);

    // fill up
    vector<vector<int>> up(MAX, vector<int>(ids.size()));
    int n = ids.size();
    up[0] = parent;

    for (int i = 1; i < MAX; i++) {
      for (int j = 0; j < n; j++) {
        up[i][j] = up[i - 1][up[i - 1][j]];
      }
    }

    // find LCA
    int commonDepth = min(depth[p], depth[q]);
    int pid = lift(ids[p], up, depth[p] - commonDepth);
    int qid = lift(ids[q], up, depth[q] - commonDepth);
    
    if (pid == qid) {
      return idToNode[pid];
    }

    for (int i = MAX - 1; i >= 0; i--) {
      if (up[i][pid] != up[i][qid]) {
        pid = up[i][pid];
        qid = up[i][qid];
      }
    }

    return idToNode[up[0][pid]];
  }


};
