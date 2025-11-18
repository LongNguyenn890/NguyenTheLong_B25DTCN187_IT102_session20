#include<stdio.h>
#include<string.h>

struct Student {
	char name[30];
	int age;
	char phoneNumber[10];
};

int main() {
	struct Student student;
	printf("Nhap ten: ");
	fgets(student.name,sizeof(student.name),stdin);
	student.name[strcspn(student.name,"\n")] = '\0';
	printf("Nhap tuoi: ");
	scanf("%d", &student.age);
	getchar();
	printf("Nhap so dien thoai: ");
	fgets(student.phoneNumber,sizeof(student.phoneNumber),stdin);
	student.phoneNumber[strcspn(student.phoneNumber,"\n")] = '\0';
	printf("Sinh vien ten: %s. Tuoi: %d. SDT: %s",student.name,student.age,student.phoneNumber);
	return 0;
}
