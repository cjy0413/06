#include <stdio.h>

// 1. 두 개의 정수를 더하는 함수[cite: 41]
int sumTwo(int a, int b) {
    return a + b;
}

// 2. 정수의 제곱을 계산하는 함수[cite: 41]
int square(int n) {
    return n * n;
}

// 3. 두 개의 정수 중에서 큰 수를 찾아주는 함수[cite: 41]
int get_max(int x, int y) {
    if (x > y) {
        return x;
    } else {
        return y;
    }
}

int main(void) {
    // 위에서 만든 함수들을 메인 공간에서 직접 불러와서(호출) 사용해 봅니다.
    printf("3 + 5 = %d\n", sumTwo(3, 5));
    printf("4의 제곱 = %d\n", square(4));
    printf("10과 20 중 큰 수 = %d\n", get_max(10, 20));

    return 0;
}