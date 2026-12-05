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

// stack
// time : O(N)
// space : O(N)
class Solution {
 private:
  bool check(char a, char b) {
    if (a > b) swap(a, b);

    if (b - a == 1) return true;
    if (b == 'z' && a == 'a') return true;
    return false;
  }

 public:
  string resultingString(string s) {
    string answer = "";

    for (char& c : s) {
      if (!answer.empty() && check(answer.back(), c)) {
        answer.pop_back();
      } else {
        answer.push_back(c);
      }
    }
    return answer;
  }
};
