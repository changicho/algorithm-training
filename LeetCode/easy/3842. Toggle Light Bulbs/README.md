# 3842. Toggle Light Bulbs

[링크](https://leetcode.com/problems/toggle-light-bulbs/description/)

| 난이도 |
| :----: |
|  Easy  |

## 설계

### 시간 복잡도

배열의 크기를 N, 값의 범위를 M이라 하자.

각 값을 순회하며 켜진 전구만 셀 경우 O(N + M)의 시간 복잡도를 사용한다.

### 공간 복잡도

각 전구가 켜지는지 체크하는데 O(M)의 공간 복잡도를 사용한다.

### 시뮬레이션

| 내 코드 (ms) | 시간 복잡도 | 공간 복잡도 |
| :----------: | :---------: | :---------: |
|      0       |  O(N + M)   |    O(M)     |

```cpp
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
```

## 고생한 점
