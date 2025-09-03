#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>  // atoi 사용

// 함수: get_admission_year
// 매개변수: 학번 문자열
// 반환값: 입학년도 정수

int get_admission_year(const char* student_id) {
    char year_str[5];  // 4자리 + null 문자

    // 학번 앞 4자리 추출
    for (int i = 0; i < 4; i++) {
        year_str[i] = student_id[i];
    }
    year_str[4] = '\0';  // 문자열 끝 표시

    // 문자열 -> 정수 변환
    return atoi(year_str);
}

int main() {
    char student_id[20];

    printf("학번 입력: ");
    if (scanf("%s", student_id) != 1) {
        printf("잘못된 입력\n");
        return 1;
    }

    int year = get_admission_year(student_id);

    printf("입학년도: %d\n", year);

    return 0;
}