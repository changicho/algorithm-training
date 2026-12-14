# 742. Closest Leaf in a Binary Tree

[링크](https://leetcode.com/problems/closest-leaf-in-a-binary-tree/description/)

| 난이도 |
| :----: |
| Medium |

## 설계

### 시간 복잡도

트리의 노드의 갯수를 N이라 하자.

트리를 이용해 그래프를 생성 후 시작 노드부터 BFS로 탐색해 리프를 찾는다.

이에 O(N)의 시간 복잡도를 사용한다.

### 공간 복잡도

그래프, BFS에 O(N)의 공간 복잡도를 사용한다.

### 그래프 & BFS

| 내 코드 (ms) | 시간 복잡도 | 공간 복잡도 |
| :----------: | :---------: | :---------: |
|      16      |    O(N)     |    O(N)     |

트리를 그래프로 변경하며 리프노드의 값들을 저장한다.

이후 시작 노드부터 BFS로 탐색하며 먼저 도달한 리프노드를 찾는다.

```cpp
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
```

## 고생한 점
