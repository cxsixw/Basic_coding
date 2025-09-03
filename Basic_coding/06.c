#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

// 함수: sum_of_digits
// 매개변수: int num
// 기능: 각 자리 숫자의 합을 계산하여 반환

int sum_of_digits(int num) {
    if (num < 0) num = -num;  // 음수일 경우 양수로 변환

    int sum = 0;
    while (num > 0) {
        sum += num % 10;  // 마지막 자리 숫자를 sum에 더함
        num /= 10;        // 마지막 자리 제거
    }

    return sum;
}

int main() {
    int number;
    char buffer[100];

    // 사용자 입력
    printf("정수 입력: ");
    if (fgets(buffer, sizeof(buffer), stdin) == NULL ||
        sscanf(buffer, "%d", &number) != 1) {
        printf("잘못된 입력입니다.\n");
        return 1;
    }

    // 함수 호출
    int result = sum_of_digits(number);

    // 결과 출력
    printf("각 자리 숫자의 합: %d\n", result);

    return 0;
}