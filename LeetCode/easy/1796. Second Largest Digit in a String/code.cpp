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

// one pass
// time : O(N)
// space : O(1)
class Solution {
 public:
  int secondHighest(string s) {
    bool check[10] = {
        false,
    };

    for (char& c : s) {
      if ('0' <= c && c <= '9') {
        check[c - '0'] = true;
      }
    }

    int answer = -1;
    bool find = false;
    for (int i = 9; i >= 0; i--) {
      if (check[i]) {
        if (find) {
          answer = i;
          break;
        } else {
          find = true;
        }
      }
    }
    return answer;
  }
};
