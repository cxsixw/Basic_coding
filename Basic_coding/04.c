#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

// 함수: print_number_formats
// 매개변수: int num
// 기능: num을 10진수, 2진수, 8진수, 16진수로 출력

void print_number_formats(int num) {
    // 10진수 출력
    printf("10진수: %d\n", num);

    // 2진수 출력
    printf("2진수: ");
    for (int i = sizeof(int) * 8 - 1; i >= 0; i--) {
        printf("%d", (num >> i) & 1);  // i비트만큼 오른쪽 시프트 후 1과 AND
    }
    printf("\n");

    // 8진수 출력
    printf("8진수: %o\n", num);

    // 16진수 출력
    printf("16진수: %X\n", num);
}

int main() {
    int number;
    char buffer[100];

    // 사용자 입력
    printf("정수 1개 입력: ");
    if (fgets(buffer, sizeof(buffer), stdin) == NULL ||
        sscanf(buffer, "%d", &number) != 1) {
        printf("잘못된 입력입니다.\n");
        return 1;
    }

    // 함수 호출
    print_number_formats(number);

    return 0;
}