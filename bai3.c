#include<stdio.h>

struct student{
	char name[50];
	int age;
	char phoneNumber[11];
};
int main(){
	int n;
	int i;
	struct student list[n];
	
	printf("Nhap so luong sinh vien: ");
	scanf("%d",&n);
	getchar();
	for(i =0; i < n; i++){
		printf("Nhap ten: ");
        fgets(list[i].name, sizeof(list[i].name), stdin);
        list[i].name[strcspn(list[i].name, "\n")] = '\0';
        
		printf("Nhap tuoi sinh vien: ");
		scanf("%d",&list[i].age);
		
		printf("Nhap sdt sinh vien: ");
		scanf("%s",&list[i].phoneNumber);
		getchar();
		printf("\n");
	}
	printf("-----------Danh sach sinh vien-----------------");
	for(i =0; i < n; i++){
		printf("\nSinh vien %d\n",i+1);
		printf("Ten sinh vien: %s\n",list[i].name);
		printf("Tuoi sinh vien: %d",list[i].age);
		printf("SDT sinh vien: %s",list[i].phoneNumber);
	}
	return 0;
}

