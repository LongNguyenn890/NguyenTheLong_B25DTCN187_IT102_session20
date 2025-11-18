#include<stdio.h>

struct Student {
	char name[30];
	int age;
	char phoneNumber[10];
};

int main() {
	struct Student student = {
		"Nguyen Van A",
		18,
		"012345678"
	};
	printf("Sinh vien ten: %s. Tuoi: %d. SDT: %s",student.name,student.age,student.phoneNumber);
	return 0;
}
