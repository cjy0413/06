#include <stdio.h>

// 1. 팩토리얼(n!)을 계산하는 함수입니다[cite: 46].
int factorial(int n) {
    int res = 1;
    // 1부터 n까지 1씩 증가시키며 곱해줍니다[cite: 46].
    for (int i = 1; i <= n; i++) {
        res = res * i;
    }
    return res;
}

// 2. 조합(Combination)을 계산하는 함수입니다[cite: 46].
int combination(int n, int r) {
    // 팩토리얼 함수를 여러 번 불러와서 공식을 완성합니다[cite: 46].
    return factorial(n) / (factorial(n - r) * factorial(r));
}

// 3. 숫자를 입력받는 함수입니다[cite: 46].
int get_integer() {
    int num;
    scanf("%d", &num);
    return num;
}

int main(void) {
    int n, r;

    printf("n 값을 입력하세요: ");
    n = get_integer(); // 함수를 불러와서 n에 저장합니다.

    printf("r 값을 입력하세요: ");
    r = get_integer(); // 함수를 불러와서 r에 저장합니다.

    // 조합 계산 함수를 불러와서 최종 결과를 출력합니다[cite: 46].
    printf("결과: C(%d, %d) = %d\n", n, r, combination(n, r));

    return 0;
}