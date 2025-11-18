#include<stdio.h>
#include<string.h>

struct Student {
	int id;
	char name[30];
	int age;
	char phoneNumber[11];
};

int main() {
	struct Student student[50] = {
		{1, "An", 20, "0901234567"},
        {2, "Binh", 21, "0902345678"},
        {3, "Chi", 19, "0903456789"},
        {4, "Dung", 22, "0904567890"},
        {5, "Em", 18, "0905678901"}
	};
	int currentSize = 5;
	
	if (currentSize >= 50) {
		printf("Mang da day !!");
		return 0;
	} else {
		struct Student newStudent;
		newStudent.id = student[currentSize - 1].id + 1;
		printf("Nhap ten: ");
		fgets(newStudent.name,30,stdin);
		newStudent.name[strcspn(newStudent.name,"\n")] = '\0';
		
		printf("Nhap tuoi: ");
		scanf("%d", &newStudent.age);
		getchar();
		
		printf("Nhap SDT: ");
		fgets(newStudent.phoneNumber,11,stdin);
		newStudent.phoneNumber[strcspn(newStudent.phoneNumber,"\n")] = '\0';
		
		student[currentSize] = newStudent;
		currentSize++;
		
		printf("===== DANH SACH SINH VIEN =====\n");
	    for (int i = 0; i < currentSize; i++) {
	    	
	        printf("ID: %d\n", student[i].id);
	        printf("Name: %s\n", student[i].name);
	        printf("Age: %d\n", student[i].age);
	        printf("Phone: %s\n\n", student[i].phoneNumber);
		}
	}
		
	return 0;
}
