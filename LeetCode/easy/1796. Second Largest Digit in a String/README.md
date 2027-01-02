# 1796. Second Largest Digit in a String

[링크](https://leetcode.com/problems/second-largest-digit-in-a-string/description/)

| 난이도 |
| :----: |
|  Easy  |

## 설계

### 시간 복잡도

문자열의 길이를 N이라 하자.

각 문자를 순회하며 숫자가 나타나는 것을 체크하고 이후 정답을 구한다. 이에 O(N)의 시간 복잡도를 사용한다.

### 공간 복잡도

0~9까지 숫자 여부를 체크하는데 O(1)의 공간 복잡도를 사용한다.

### 순회

| 내 코드 (ms) | 시간 복잡도 | 공간 복잡도 |
| :----------: | :---------: | :---------: |
|      0       |    O(N)     |    O(1)     |

```cpp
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
```

## 고생한 점
