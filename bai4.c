#include<stdio.h>
#include<string.h>
struct student{
	int id;
	char name[50];
	int age;
	char phoneNumber[11];
};
int main(){
	int n;
	int i;
	
	struct student students;
	struct student list[50];
	printf("Nhap thong tin 5 sinh vien \n");
	for (i = 0; i < 5; i++) {
        list[i].id = i + 1;  
        printf("\nSinh vien %d:\n", i + 1);

       printf("Nhap ten: ");
        fgets(list[i].name, sizeof(list[i].name), stdin);
        list[i].name[strcspn(list[i].name, "\n")] = '\0';

        printf("Nhap tuoi: ");
        scanf("%d", &list[i].age);

        printf("Nhap so dien thoai: ");
        scanf("%s", list[i].phoneNumber);
    }
	printf("-----------Danh sach sinh vien-----------------");
	for(i =0; i < n; i++){
		printf("\nSinh vien %d\n",i+1);
		printf("ID sinh vien: %d\n",list[i].id);
		printf("Ten sinh vien: %s\n",list[i].name);
		printf("Tuoi sinh vien: %d",list[i].age);
		printf("SDT sinh vien: %s",list[i].phoneNumber);
	}
	return 0;
}

