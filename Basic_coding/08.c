#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

// 함수: sum_odds_between
// 매개변수: int n, int m
// 기능: n부터 m까지의 홀수만 더해서 반환

int sum_odds_between(int n, int m) {
    int sum = 0;

    // n > m이면 서로 바꾸기
    if (n > m) {
        int temp = n;
        n = m;
        m = temp;
    }

    for (int i = n; i <= m; i++) {
        if (i % 2 != 0) { // 홀수인지 확인
            sum += i;
        }
    }

    return sum;
}

int main() {
    int n, m;
    char buffer[100];

    // 사용자 입력
    printf("두 자연수 입력 (n m): ");
    if (fgets(buffer, sizeof(buffer), stdin) == NULL ||
        sscanf(buffer, "%d %d", &n, &m) != 2) {
        printf("잘못된 입력입니다.\n");
        return 1;
    }

    // 함수 호출
    int result = sum_odds_between(n, m);

    // 결과 출력
    printf("%d부터 %d까지 홀수의 합: %d\n", n, m, result);

    return 0;
}
