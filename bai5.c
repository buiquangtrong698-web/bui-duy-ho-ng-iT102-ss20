#include<stdio.h>
#include<string.h>

struct Student{
	int id;
	char name [50];
	int age;
	char phoneNumber[20];	
};
int main (){
	
	struct Student student[50]={
		{1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 21, "0987654321"},
        {3, "Le Van C", 19, "0911222333"},
        {4, "Pham Thi D", 22, "0909090909"},
        {5, "Hoang Van E", 23, "0933111222"}
	};
	int size =5;
	int searchID;
	int flag = 0;
	int i;
	printf("Nhap ID sinh vien can sua: ");
	scanf("%d",&searchID);
	for(int i = 0; i < size; i++){
		if (student[i].id == searchID){
			flag = i;
			break;
		}
	}
	if(flag == 0){
		printf("Khong tim thay ID sinh vien!");
		
	}else {
		printf("Da tim thay sinh vien\n");
		printf("ID : %d\n",student[flag].id);
		printf("Ten sinh vien : %s\n",student[flag].name);
		printf("Tuoi sinh vien : %d\n",student[flag].age);
		printf("SDT sinh vien : %s\n",student[flag].phoneNumber);	
		
		printf("\nNhap ten moi: ");
        fgets(student[flag].name,sizeof(student[flag].name), stdin);
        student[flag].name[strcspn(student[flag].name, "\n")] = 0;

        printf("Nhap tuoi moi: ");
        scanf("%d", &student[flag].age);
        printf("\nCap nhat thanh cong!\n");
	}
	printf("\n----------------Danh sach sinh vien---------------\n");
	printf("ID: %d\n", student[i].id);
    printf("Ten sinh vien: %s\n", student[i].name);
    printf("Tuoi sinh vien: %d\n", student[i].age);
    printf("SDT sinh vien: %s\n", student[i].phoneNumber);
    return 0;
    }

