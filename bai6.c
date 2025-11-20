#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student students[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 21, "0987654321"},
        {3, "Le Van C", 19, "0911222333"},
        {4, "Pham Thi D", 22, "0909090909"},
        {5, "Hoang Van E", 23, "0933111222"}
    };

    int size = 5;  
    printf("Nhap thong tin sinh vien moi\n");
    students[size].id = size + 1; 
    getchar(); 

    printf("Nhap ten sinh vien: ");
    fgets(students[size].name, sizeof(students[size].name), stdin);
    students[size].name[strcspn(students[size].name, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &students[size].age);
    getchar(); 

    printf("Nhap so dien thoai: ");
    fgets(students[size].phoneNumber, sizeof(students[size].phoneNumber), stdin);
    students[size].phoneNumber[strcspn(students[size].phoneNumber, "\n")] = '\0';
    size++; 

    printf("\nThem sinh vien thanh cong!\n");
    printf("\n----------------Danh sach sinh vien--------------------\n");

    for(int i = 0; i < size; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Ten: %s\n", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("SDT: %s\n", students[i].phoneNumber);

    }

    return 0;
}

