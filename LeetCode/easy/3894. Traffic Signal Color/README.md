# 3894. Traffic Signal Color

[링크](https://leetcode.com/problems/traffic-signal-color/description/)

| 난이도 |
| :----: |
|  Easy  |

## 설계

### 시간 복잡도

각 시간의 범위별 답이 정해져있다.

비교에 O(1)의 시간 복잡도를 사용한다.

### 공간 복잡도

비교에 O(1)의 공간 복잡도를 사용한다.

### 비교

| 내 코드 (ms) | 시간 복잡도 | 공간 복잡도 |
| :----------: | :---------: | :---------: |
|      1       |    O(1)     |    O(1)     |

```cpp
string trafficSignal(int timer) {
  if (timer == 0) return "Green";
  if (timer == 30) return "Orange";
  if (30 < timer && timer <= 90) return "Red";
  return "Invalid";
}
```

## 고생한 점
