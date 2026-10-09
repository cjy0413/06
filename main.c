#include <stdio.h>

// 계산 결과를 정수(int)로 돌려주는(return) 함수입니다[cite: 43].
int square(int a) {
    return (a * a);
}

int main(void) {
    int a = 2;
    a = square(a); // 함수가 돌려준 결과값을 다시 a에 저장합니다[cite: 43].
    printf("a=%i\n", a); 

    return 0;
}