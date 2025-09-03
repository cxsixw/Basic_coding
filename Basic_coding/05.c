#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

// 함수: sum_range
// 매개변수: int n, int m
// 기능: n부터 m까지 모든 정수를 합하고 합계를 반환

int sum_range(int n, int m) {
    int sum = 0;
    for (int i = n; i <= m; i++) {
        sum += i;  // i를 sum에 더함
    }
    return sum;    // 합계 반환
}

int main() {
    int n, m;
    char buffer[100];

    // 사용자 입력
    printf("두 정수 입력 (n m): ");
    if (fgets(buffer, sizeof(buffer), stdin) == NULL ||
        sscanf(buffer, "%d %d", &n, &m) != 2) {
        printf("잘못된 입력입니다.\n");
        return 1;
    }

    // n이 m보다 큰 경우 서로 바꿔줌
    if (n > m) {
        int temp = n;
        n = m;
        m = temp;
    }

    // 함수 호출
    int result = sum_range(n, m);

    // 결과 출력
    printf("%d부터 %d까지의 합: %d\n", n, m, result);

    return 0;
}