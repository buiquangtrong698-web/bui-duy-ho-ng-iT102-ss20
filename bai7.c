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
    int searchId;
    int pos = -1;

    printf("Nhap ID sinh vien can xoa: ");
    scanf("%d", &searchId);
    
    for (int i = 0; i < size; i++) {
        if (students[i].id == searchId) {
            pos = i;
            break;
        }
    }
    if (pos == -1) {
        printf("Khong ton tai sinh vien co ID = %d\n", searchId);

    } else {
        for (int i = pos; i < size - 1; i++) {
            students[i] = students[i + 1];
        }

        size--; 
        printf("Xoa sinh vien thanh cong!\n");
    }
    printf("\n===== Danh sach sinh vien sau khi xoa =====\n");

    for (int i = 0; i < size; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Ten: %s\n", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("SDT: %s\n", students[i].phoneNumber);
        printf("--------------------------------------\n");
    }

    return 0;
}

