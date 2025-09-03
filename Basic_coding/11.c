#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

#define MAX_CONTACTS 100

// 연락처 구조체
typedef struct {
    char name[50];
    int age;
    char phone[20];
} Contact;

// 함수: 입력받은 연락처 저장
int input_contacts(Contact contacts[], int max) {
    int count = 0;

    while (count < max) {
        printf("\n[%d번째 연락처 입력]\n", count + 1);

        // 이름 입력
        printf("이름: ");
        if (scanf("%s", contacts[count].name) != 1) break;

        // 이름이 "0"이면 종료
        if (strcmp(contacts[count].name, "0") == 0) break;

        // 나이 입력
        printf("나이: ");
        if (scanf("%d", &contacts[count].age) != 1) break;

        // 나이가 0이면 종료
        if (contacts[count].age == 0) break;

        // 전화번호 입력
        printf("전화번호: ");
        if (scanf("%s", contacts[count].phone) != 1) break;

        count++;
    }

    return count;  // 입력된 연락처 개수 반환
}

// 함수: 연락처 목록 출력
void print_contacts(Contact contacts[], int count) {
    printf("\n=== 연락처 목록 ===\n");
    for (int i = 0; i < count; i++) {
        printf("%d. 이름: %s, 나이: %d, 전화번호: %s\n",
            i + 1, contacts[i].name, contacts[i].age, contacts[i].phone);
    }
}

int main() {
    Contact contacts[MAX_CONTACTS];

    // 연락처 입력
    int num_contacts = input_contacts(contacts, MAX_CONTACTS);

    // 연락처 출력
    print_contacts(contacts, num_contacts);

    return 0;
}