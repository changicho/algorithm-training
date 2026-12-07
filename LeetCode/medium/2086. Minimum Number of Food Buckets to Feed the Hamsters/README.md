# 2086. Minimum Number of Food Buckets to Feed the Hamsters

[링크](https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters/description/)

| 난이도 |
| :----: |
| Medium |

## 설계

### 시간 복잡도

문자열의 길이를 N이라 하자.

탐욕 알고리즘을 사용할 경우 O(N)의 시간 복잡도를 사용한다.

### 공간 복잡도

탐욕 알고리즘으로 index만 비교할 경우 O(1)의 공간 복잡도를 사용한다.

### 탐욕알고리즘

| 내 코드 (ms) | 시간 복잡도 | 공간 복잡도 |
| :----------: | :---------: | :---------: |
|      2       |    O(N)     |    O(1)     |

i번째에 음식이 존재하는 경우 i-1, i+1번째에 햄스터는 음식을 공급받을 수 있다.

따라서 왼쪽부터 순회하는 경우 되도록 오른쪽에 음식을 설치하는 편이 유리하다.

이 때 오른쪽에 음식을 설치한 경우는 i+2번째에 뭐가있던 음식을 공급받으므로 다음 순회는 i+3번째 부터 진행한다.

```cpp
int minimumBuckets(string hamsters) {
  int size = hamsters.size();
  int answer = 0;
  for (int i = 0; i < size; i++) {
    char& c = hamsters[i];
    if (c == 'H') {
      if (i + 1 < size && hamsters[i + 1] == '.') {
        answer++;
        i += 2;
      } else if (i - 1 >= 0 && hamsters[i - 1] == '.') {
        answer++;
      } else {
        return -1;
      }
    }
  }
  return answer;
}
```

## 고생한 점
