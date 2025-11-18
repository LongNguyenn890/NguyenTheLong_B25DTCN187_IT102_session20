#include<stdio.h>
#include<string.h>

struct Dish {
	int id;
	char name[30];
	int price;
};

struct Dish menu[50] = {
		{1, "Pho", 30000},
		{2, "Bun Bo", 35000},
		{3, "Com tam", 40000},
		{4, "Banh Mi", 20000},
		{5, "Banh Da Cua", 30000}
	};
		
int size = 5;	
	
void printMenu() {
	printf("----------MENU---------\n");
	for (int i = 0; i < size; i++) {
		printf("%d.%s: %d\n",menu[i].id,menu[i].name,menu[i].price);
	}
}

void insertDish() {
	int pos;
	printf("Nhap vi tri can them(0 - %d): ",size);
	scanf("%d",&pos);
	if (pos < 0 || pos > size ) {
		printf("Vi tri khong hop le !!!");
		return;
	}
	
	
	for (int i = size; i > pos; i--) {
		menu[i] = menu[i - 1];
	}
	printf("Nhap ID: ");
    scanf("%d", &menu[pos].id);
    getchar();
    printf("Nhap ten: ");
    fgets(menu[pos].name,30,stdin);
    menu[pos].name[strcspn(menu[pos].name,"\n")] = '\0';
    printf("Nhap price: ");
    scanf("%d", &menu[pos].price);
    size++;
}


void editDish() {
	int ID;
	int found = -1;
	printf("Nhap ID: ");
	scanf("%d",&ID);
	getchar();
	for (int i = 0; i < size; i++) {
		if(ID == menu[i].id) {
			found = i;
			break;
		}
	}
	if (found == -1) {
		printf("Mon an khong ton tai trong Menu !!!");
		return;
	}
	else {
		printf("Nhap ten mon: ");
		fgets(menu[found].name,30,stdin);
		menu[found].name[strcspn(menu[found].name,"\n")] = '\0';
		printf("Nhap gia tien: ");
		scanf("%d",&menu[found].price);
	}
}

void deleteDish () {
	int ID;
	printf("Nhap ID: ");
	scanf("%d",&ID);
	int found = -1;
	for (int i = 0; i < size; i++) {
		if (ID == menu[i].id) {
			found = i;
			break;
		}
	}
	if (found == -1) {
		printf("Khong ton tai trong Menu");
		return;
	}else {
		for (int i = 0; i < size; i++) {
			menu[i] = menu[i + 1];
		}
		size--;
	}
	
}


void sortMenu() {
	struct Dish temp;
	for (int i = 0; i < size - 1; i++) {
		for (int j = 0; j < size - i - 1; j++) {
			if (menu[j].price > menu[j + 1].price) {
				temp = menu[j];
				menu[j] = menu[j + 1];
				menu[j + 1] = temp;
			}
		}
	}
}

void linearSearch() {
    char key[50];
    printf("Nhap ten mon can tim: ");
    scanf("%s", key);

    for (int i = 0; i < size; i++) {
        if (strcmp(menu[i].name, key) == 0) {
            printf("Tim thay: id=%d, name=%s, price=%.0f\n",
                menu[i].id, menu[i].name, menu[i].price);
            return;
        }
    }
    printf("Khong tim thay!\n");
}

int main() {
	
	int choice;
	do {
	printf("\n========== MENU ==========\n");
	printf("1. In danh sach mon\n");
	printf("2. Them mon\n");
	printf("3. Sua mon\n");
	printf("4. Xoa mon\n");
	printf("5. Sap xep\n");
	printf("6. Tim kiem\n");
	printf("7. Thoat\n");
	printf("Chon: ");
	scanf("%d", &choice);
	
	switch (choice) {
	    case 1: printMenu(); break;
	    case 2: insertDish(); break;
	    case 3: editDish(); break;
	    case 4: deleteDish(); break;
	    case 5: sortMenu(); break;
	    case 6: searchMenu(); break;
	    case 7: printf("Thoat !!!\n"); break;
	    default: printf("Lua chon khong hop le!\n");
	}
	
	} while (choice != 7);
	
	return 0;
}
