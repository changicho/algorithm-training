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

// greedy
// time : O(N)
// space : O(1)
class Solution {
 public:
  int minimumBuckets(string hamsters) {
    int size = hamsters.size();
    int answer = 0;
    for (int i = 0; i < size; i++) {
      char& c = hamsters[i];
      if (c == 'H') {
        if (i + 1 < size && hamsters[i + 1] == '.') {
          answer++;
          i += 2;
        } else if (i - 1 >= 0 && hamsters[i - 1] == '.') {
          answer++;
        } else {
          return -1;
        }
      }
    }
    return answer;
  }
};
