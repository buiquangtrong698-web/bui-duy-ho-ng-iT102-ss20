#include <stdio.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {

    struct Student sv ={"Tran Giang Long",18,"0839066886"};


    printf("-------Thong tin sinh vien--------\n");
    printf("Ten: %s\n", sv.name);
    printf("Tuoi: %d\n", sv.age);
    printf("SDT: %s\n", sv.phoneNumber);

    return 0;
}

