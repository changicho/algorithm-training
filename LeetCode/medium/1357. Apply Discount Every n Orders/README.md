# 1357. Apply Discount Every n Orders

[링크](https://leetcode.com/problems/apply-discount-every-n-orders/description/)

| 난이도 |
| :----: |
| Medium |

## 설계

### 시간 복잡도

물건의 수를 N, 각 손님들이 사는 물건의 합은 M이라 하자.

시뮬레이션에 O(N + M)의 시간 복잡도를 사용한다.

### 공간 복잡도

각 물건마다 id, 값을 연결하는데 hash map을 사용하는데 O(N)의 공간 복잡도를 사용한다.

### 시뮬레이션

| 내 코드 (ms) | 시간 복잡도 | 공간 복잡도 |
| :----------: | :---------: | :---------: |
|      19      |  O(N + M)   |    O(N)     |

```cpp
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
```

## 고생한 점
