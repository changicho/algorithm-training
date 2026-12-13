# 1844. Replace All Digits with Characters

[링크](https://leetcode.com/problems/replace-all-digits-with-characters/description/)

| 난이도 |
| :----: |
|  Easy  |

## 설계

### 시간 복잡도

문자열의 길이를 N이라 하자.

순회하며 변경할 경우 O(N)의 시간 복잡도를 사용한다.

### 공간 복잡도

입력받은 문자열을 수정할 경우 O(1)의 공간 복잡도를 사용한다.

### 순회

| 내 코드 (ms) | 시간 복잡도 | 공간 복잡도 |
| :----------: | :---------: | :---------: |
|      0       |    O(N)     |    O(1)     |

```cpp
char shift(char c, int d) {
  d %= 26;
  return 'a' + ((c - 'a') + d) % 26;
}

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
```

## 고생한 점
