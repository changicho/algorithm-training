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

// compare
// time : O(1)
// space : O(1)
class Solution {
 public:
  string trafficSignal(int timer) {
    if (timer == 0) return "Green";
    if (timer == 30) return "Orange";
    if (30 < timer && timer <= 90) return "Red";
    return "Invalid";
  }
};