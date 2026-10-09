#include <stdio.h>

// 공통 부분(별 10개 출력)을 따로 빼서 함수로 미리 정의해 둡니다.
void print_star() {
    int i;
    for(i = 0; i < 10; i++) {
        printf("*");
    }
}

int main(void) {
    // 위에서 만든 함수 이름을 적어주기만 하면, 그 안의 코드가 실행(호출)됩니다[cite: 42].
    print_star();
    print_star();
    print_star();

    return 0;
}