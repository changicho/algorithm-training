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

// simulation
// time : O(N + M)
// space : O(M)
class Solution {
 public:
  vector<int> toggleLightBulbs(vector<int>& bulbs) {
    bool flags[101] = {
        false,
    };

    for (int& b : bulbs) {
      flags[b] = !flags[b];
    }

    vector<int> answer;
    for (int i = 0; i <= 100; i++) {
      if (flags[i]) {
        answer.push_back(i);
      }
    }
    return answer;
  }
};