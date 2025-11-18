#include<stdio.h>
#include<string.h>

struct Student {
	int id;
	char name[30];
	int age;
	char phoneNumber[10];
};

int main() {
	int n;
	struct Student students[50];
	printf("Nhap so luong sinh vien: ");
	scanf("%d",&n);
	fflush(stdin);
	for (int i = 0; i < n; i++) {
		
		printf("Nhap thong tin sinh vien thu %d:\n",i+1);
		printf("Nhap ten: ");
		fgets(students[i].name,sizeof(students[i].name),stdin);
		students[i].name[strcspn(students[i].name,"\n")] = '\0';
		printf("Nhap tuoi: ");
		scanf("%d", &students[i].age);
		getchar();
		printf("Nhap so dien thoai: ");
		fgets(students[i].phoneNumber,sizeof(students[i].phoneNumber),stdin);
		students[i].phoneNumber[strcspn(students[i].phoneNumber,"\n")] = '\0';
		printf("\n-------------------------------------\n");
	}
	printf("\n================Thong tin sinh vien==============\n");
	printf("+-------------------------------------------------+\n");
	printf("|%-2s|%-30s|%-4s|%-10s|\n","ID", "Ho ten", "Tuoi", "SDT");
	printf("+-------------------------------------------------+\n");
	for (int i = 0; i < n; i++) {
		students[i].id = i + 1;
		printf("|%-2d|%-30s|%4d|%-10s|\n",students[i].id, students[i].name,students[i].age,students[i].phoneNumber);
	}
	printf("+-------------------------------------------------+\n");
	return 0;
}
