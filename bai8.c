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
    int position;

    printf("Nhap vi tri muon chen (0 -> %d): ", size);
    scanf("%d", &position);

    if (position < 0 || position > size) {
        printf("Vi tri khong hop le!\n");
    }

    getchar(); 
    struct Student newStudent;
    newStudent.id = size + 1;

    printf("Nhap ten sinh vien: ");
    fgets(newStudent.name, sizeof(newStudent.name), stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);
    getchar();

    printf("Nhap so dien thoai: ");
    fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);
    newStudent.phoneNumber[strcspn(newStudent.phoneNumber, "\n")] = '\0';

    for (int i = size; i > position; i--) {
        students[i] = students[i - 1];
    }
    students[position] = newStudent;

    size++;

    printf("\nDanh sach sinh vien sau khi chen\n");

    for (int i = 0; i < size; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Ten: %s\n", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("SDT: %s\n", students[i].phoneNumber);
    }

    return 0;
}

