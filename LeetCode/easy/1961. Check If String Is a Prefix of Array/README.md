# 1961. Check If String Is a Prefix of Array

[링크](https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/description/)

| 난이도 |
| :----: |
|  Easy  |

## 설계

### 시간 복잡도

문자열 s의 길이를 N, 단어 배열의 크기를 M이라 하자.

index를 증가해가며 비교할 경우 O(N + M)의 시간 복잡도를 사용한다.

### 공간 복잡도

index만 비교할 경우 O(1)의 공간 복잡도를 사용한다.

### index 비교

| 내 코드 (ms) | 시간 복잡도 | 공간 복잡도 |
| :----------: | :---------: | :---------: |
|      0       |  O(N + M)   |    O(1)     |

```cpp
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
```

## 고생한 점
