#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

// 함수: calculate
// 매개변수: int a, int b
// 기능: a+b, a<<b, a*b 계산 후 출력하고 최대값 반환

int calculate(int a, int b) {
    int sum = a + b;       // a와 b의 합
    int shift = a << b;    // a를 b만큼 왼쪽 시프트 (a * 2^b)
    int mul = a * b;       // a와 b의 곱

    // 각 연산 결과 출력
    printf("a + b = %d\n", sum);
    printf("a << b = %d\n", shift);
    printf("a * b = %d\n", mul);

    // 최대값 찾기
    int max = sum;
    if (shift > max) max = shift;
    if (mul > max) max = mul;

    return max;  // 최대값 반환
}

int main() {
    int a, b;
    char buffer[100];  // 입력 버퍼

    printf("두 수 입력: ");

    // fgets로 입력 받고 sscanf로 변환 (시큐어 입력)
    if (fgets(buffer, sizeof(buffer), stdin) == NULL ||
        sscanf(buffer, "%d %d", &a, &b) != 2) {
        printf("잘못된 입력입니다.\n");
        return 1;  // 입력 오류 시 종료
    }

    // calculate 함수 호출
    int result = calculate(a, b);

    // 최대값 출력
    printf("가장 큰 값: %d\n", result);

    return 0;
}