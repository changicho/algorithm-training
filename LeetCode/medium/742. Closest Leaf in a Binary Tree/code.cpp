#include <algorithm>
#include <climits>
#include <cmath>
#include <cstring>
#include <functional>
#include <iostream>
#include <map>
#include <numeric>
#include <queue>
#include <set>
#include <stack>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

using namespace std;

using ll = long long;

struct TreeNode {
  int val;
  TreeNode* left;
  TreeNode* right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode* left, TreeNode* right)
      : val(x), left(left), right(right) {}
};

// graph & BFS
// time : O(N)
// space : O(N)
class Solution {
 private:
  unordered_map<int, vector<int>> graph;
  unordered_set<int> leafs;

  void build(TreeNode* node) {
    int cur = node->val;
    bool isLeaf = true;
    if (node->left) {
      graph[node->left->val].push_back(cur);
      graph[cur].push_back(node->left->val);
      build(node->left);
      isLeaf = false;
    }
    if (node->right) {
      graph[node->right->val].push_back(cur);
      graph[cur].push_back(node->right->val);
      build(node->right);
      isLeaf = false;
    }

    if (isLeaf) leafs.insert(node->val);
  }

 public:
  int findClosestLeaf(TreeNode* root, int k) {
    build(root);

    if (leafs.count(k)) return k;

    queue<int> q;
    unordered_set<int> visited;

    q.push(k);
    visited.insert(k);

    while (!q.empty()) {
      int size = q.size();
      while (size--) {
        int cur = q.front();
        q.pop();

        // leaf
        if (leafs.count(cur)) {
          return cur;
        }

        for (int& next : graph[cur]) {
          if (visited.count(next)) continue;

          visited.insert(next);
          q.push(next);
        }
      }
    }
    return -1;
  }
};