#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

// 함수: find_char_positions
// 매개변수: 문자열 str, 문자 ch
// 기능: 문자열에서 문자 ch가 나타나는 위치(1부터 시작)를 출력하고, 등장 횟수를 반환

int find_char_positions(const char* str, char ch) {
    int count = 0;

    printf("문자 '%c' 위치: ", ch);
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            printf("%d ", i + 1); // 위치는 1부터 시작
            count++;
        }
    }
    printf("\n");

    return count;
}

int main() {
    char str[100];
    char ch;
    char buffer[100];

    // 문자열 입력
    printf("문자열 입력: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        printf("입력 오류\n");
        return 1;
    }
    // fgets는 마지막에 '\n' 포함 → 제거
    str[strcspn(str, "\n")] = '\0';

    // 문자 입력
    printf("찾을 문자 입력: ");
    if (fgets(buffer, sizeof(buffer), stdin) == NULL ||
        sscanf(buffer, "%c", &ch) != 1) {
        printf("입력 오류\n");
        return 1;
    }

    // 함수 호출
    int result = find_char_positions(str, ch);

    // 결과 출력
    printf("총 %d개 발견\n", result);

    return 0;
}