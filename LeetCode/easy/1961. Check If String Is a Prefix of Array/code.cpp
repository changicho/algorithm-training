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

// make string
// time : O(N + M)
// space : O(N)
class Solution {
 public:
  bool isPrefixString(string s, vector<string>& words) {
    string temp = "";

    for (string& w : words) {
      if (temp.size() < s.size()) {
        temp += w;
        continue;
      } else {
        break;
      }
    }
    return temp == s;
  }
};

// index compare
// time : O(N + M)
// space : O(1)
class Solution {
 public:
  bool isPrefixString(string s, vector<string>& words) {
    int i = 0;

    for (string& w : words) {
      for (int j = 0; j < w.size(); j++) {
        if (i >= s.size()) return false;
        if (s[i] == w[j]) {
          i++;
          continue;
        }
        return false;
      }

      if (i >= s.size()) break;
    }
    if (i == s.size()) return true;
    return false;
  }
};