#include <stdio.h>

void func(void) {
    int x;
    // %p는 변수가 실제로 저장된 메모리의 '주소'를 보여주는 기호입니다.
    printf("func x is at %p\n", &x);
}

int main(void) {
    int x;
    printf("main x is at %p\n", &x);
    
    // 함수를 두 번 불러서 메모리 상태를 관찰합니다[cite: 43].
    func();
    func();

    return 0;
}