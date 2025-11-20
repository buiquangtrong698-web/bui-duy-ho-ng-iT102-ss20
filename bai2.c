#include<stdio.h>

struct student{
	char name[50];
	int age;
	char phoneNumber[11];
};
int main(){
	int n;
	int i;
	
	struct student students;

		printf("Nhap ten: ");
        fgets(students.name, sizeof(students.name), stdin);
        students.name[strcspn(students.name, "\n")] = '\0';
        
		printf("Nhap tuoi sinh vien: ");
		scanf("%d",&students.age);
		
		printf("Nhap sdt sinh vien: ");
		scanf("%s",&students.phoneNumber);
		getchar();
		printf("\n");
	printf("-----------Danh sach sinh vien-----------------");
		printf("\nSinh vien %d\n",i+1);
		printf("Ten sinh vien: %s\n",students.name);
		printf("Tuoi sinh vien: %d\n",students.age);
		printf("SDT sinh vien: %s",students.phoneNumber);
	return 0;
}

