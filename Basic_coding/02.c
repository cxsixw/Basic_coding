#include <stdio.h>   // 표준 입출력 함수 사용을 위한 헤더

// 5) 매크로 상수 선언 (컴파일 시 코드 내에서 PI를 3.141592로 치환)
#define PI 3.141592

// 6) 구조체 선언 (이름, 나이, 전화번호를 저장하기 위한 자료형)
struct Contact {
    char name[20];
    int age;
    char phone[20];
};

int main() {
    // 1) 정수 변수 선언 및 초기화
    int num = 5;

    // 2) 실수 변수 선언 및 초기화
    double real = 2.14;

    // 3) 문자열 변수 선언 및 초기화
    char str[] = "Hello";

    // 3) 정수 배열 선언 및 초기화
    int nums[] = { 1, 2, 3, 4 };

    // 4) 문자열 배열 선언 및 초기화 (2차원 char 배열 사용)
    char fruits[4][10] = { "Apple", "Banana", "Cherry", "Durian" };

    // 6) 구조체 변수 선언 및 초기화
    struct Contact me = { "나현아", 20, "010-1234-5678" };

    // === 출력부 ===
    printf("정수: %d\n", num);                        // 정수 출력
    printf("실수: %.2f\n", real);                     // 실수 출력 (소수점 둘째자리까지)
    printf("문자열: %s\n", str);                      // 문자열 출력
    printf("정수 배열: %d %d %d %d\n",                // 배열 원소 출력
        nums[0], nums[1], nums[2], nums[3]);
    printf("문자열 배열: %s %s %s %s\n",              // 문자열 배열 출력
        fruits[0], fruits[1], fruits[2], fruits[3]);
    printf("원주율: %.6f\n", PI);                     // 매크로 상수 출력
    printf("구조체: 이름=%s, 나이=%d, 전화=%s\n",     // 구조체 멤버 출력
        me.name, me.age, me.phone);

    return 0; // 프로그램 정상 종료
}
