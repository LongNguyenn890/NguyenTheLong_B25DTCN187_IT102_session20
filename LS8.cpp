#include <stdio.h>
#include <string.h>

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
    int pos;

    struct Student newStudent;

    
    printf("Nhap vi tri can chen (0 -> %d): ", currentSize);
    scanf("%d", &pos);
    getchar(); 

    if (pos < 0 || pos > currentSize) {
        printf("Vi tri khong hop le!\n");
        return 0;
    }

    
    printf("Nhap ID: ");
    scanf("%d", &newStudent.id);
    getchar();

    printf("Nhap ten: ");
    fgets(newStudent.name, sizeof(newStudent.name), stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);
    getchar();

    printf("Nhap SDT: ");
    fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);
    newStudent.phoneNumber[strcspn(newStudent.phoneNumber, "\n")] = '\0';

    
    for (int i = currentSize; i > pos; i--) {
        student[i] = student[i - 1];
    }

    
    student[pos] = newStudent;
    currentSize++;

    
    printf("\n===== DANH SACH SINH VIEN SAU KHI CHEN =====\n");
    for (int i = 0; i < currentSize; i++) {
        printf("ID: %d\n", student[i].id);
        printf("Name: %s\n", student[i].name);
        printf("Age: %d\n", student[i].age);
        printf("Phone: %s\n\n", student[i].phoneNumber);
    }

    return 0;
}

