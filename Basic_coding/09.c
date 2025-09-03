#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

// 함수: add_matrices
// 매개변수: 두 개의 3x3 행렬 a, b
// 반환: 결과 3x3 행렬 c

void add_matrices(int a[3][3], int b[3][3], int c[3][3]) {
    for (int i = 0; i < 3; i++) {          // 행
        for (int j = 0; j < 3; j++) {      // 열
            c[i][j] = a[i][j] + b[i][j];  // 각 원소 덧셈
        }
    }
}

// 함수: print_matrix
// 3x3 행렬을 콘솔에 출력
void print_matrix(int m[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", m[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int matrix1[3][3];
    int matrix2[3][3];
    int result[3][3];
    char buffer[100];

    // 첫 번째 행렬 입력
    printf("첫 번째 3x3 행렬 입력 (공백 구분, 한 줄에 3개씩 3줄):\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (scanf("%d", &matrix1[i][j]) != 1) {
                printf("잘못된 입력\n");
                return 1;
            }
        }
    }

    // 두 번째 행렬 입력
    printf("두 번째 3x3 행렬 입력:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (scanf("%d", &matrix2[i][j]) != 1) {
                printf("잘못된 입력\n");
                return 1;
            }
        }
    }

    // 행렬 덧셈 함수 호출
    add_matrices(matrix1, matrix2, result);

    // 결과 출력
    printf("덧셈 결과 행렬:\n");
    print_matrix(result);

    return 0;
}