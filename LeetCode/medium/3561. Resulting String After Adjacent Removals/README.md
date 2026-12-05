# 3561. Resulting String After Adjacent Removals

[링크](https://leetcode.com/problems/resulting-string-after-adjacent-removals/description/)

| 난이도 |
| :----: |
| Medium |

## 설계

### 시간 복잡도

문자열 s의 크기를 N이라 하자.

stack을 사용할 경우 순회와 편집에 O(N)의 시간 복잡도를 사용한다.

### 공간 복잡도

정답에 O(N)의 공간 복잡도를 사용한다.

### 스택

| 내 코드 (ms) | 시간 복잡도 | 공간 복잡도 |
| :----------: | :---------: | :---------: |
|      64      |    O(N)     |    O(N)     |

각 문자를 순회하며 현재 문자와 남아있는 이전 문자가 연이은 문자인 경우 직전 문자를 삭제한다.

그 외의 경우 현재 문자를 더한다.

```cpp
bool check(char a, char b) {
  if (a > b) swap(a, b);

  if (b - a == 1) return true;
  if (b == 'z' && a == 'a') return true;
  return false;
}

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
```

## 고생한 점
