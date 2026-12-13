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
 private:
  char shift(char c, int d) {
    d %= 26;
    return 'a' + ((c - 'a') + d) % 26;
  }

 public:
  string replaceDigits(string s) {
    char before = ' ';
    for (char& c : s) {
      if ('a' <= c && c <= 'z') {
        before = c;
        continue;
      }
      c = shift(before, c - '0');
    }
    return s;
  }
};