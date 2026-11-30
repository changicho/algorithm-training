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
// space : O(N)
class Cashier {
 private:
  unordered_map<int, double> um;
  double discount;
  int n;

  int count = 0;

 public:
  Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
    this->n = n;
    this->discount = (100 - discount) / (double)100.0;
    int size = products.size();

    for (int i = 0; i < size; i++) {
      um[products[i]] = prices[i];
    }
  }

  double getBill(vector<int> product, vector<int> amount) {
    count++;
    count %= n;

    double total = 0.0;
    int size = product.size();
    for (int i = 0; i < size; i++) {
      total += um[product[i]] * amount[i];
    }

    if (count == 0) {
      total = total * discount;
    }
    return total;
  }
};
