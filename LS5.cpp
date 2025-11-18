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
	int ID;
	int found = 0;
	printf("Nhap ID: ");
	scanf("%d",&ID);
	getchar();
	for (int i = 0; i < 5; i++) {
		if (ID == student[i].id) {
			found = ID;
			break;
		}
	}
	if (!found) {
		printf("Khong tim thay sinh vien !!\n");
	}
	else {
		printf("Nhap ten: ");
		fgets(student[found - 1].name,30,stdin);
		student[found - 1].name[strcspn(student[found - 1].name,"\n")] = '\0';
		printf("Nhap tuoi: ");
		scanf("%d",&student[found - 1].age);
		
		printf("===== DANH SACH SINH VIEN =====\n");
	    for (int i = 0; i < 5; i++) {
	        printf("ID: %d\n", student[i].id);
	        printf("Name: %s\n", student[i].name);
	        printf("Age: %d\n", student[i].age);
	        printf("Phone: %s\n\n", student[i].phoneNumber);
	    }
	}
	
	
	return 0;
}
