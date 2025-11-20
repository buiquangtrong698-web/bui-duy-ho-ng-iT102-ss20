#include <stdio.h>
#include <string.h>

struct Dish {
    int id;
    char name[50];
    float price;
};

void printMenu(struct Dish menu[], int size) {
    if (size == 0) {
        printf("Menu hien dang trong!\n");
        return;
    }
    for (int i = 0; i < size; i++) {
        printf("%d. id: %d, name: %s, price: %.2f\n",
               i, menu[i].id, menu[i].name, menu[i].price);
    }
}

void insertDish(struct Dish menu[], int *size) {
    int pos;
    printf("Nhap vi tri can chen (0 -> %d): ", *size);
    scanf("%d", &pos);

    if (pos < 0 || pos > *size) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    getchar(); 

    struct Dish newDish;
    newDish.id = *size + 1;

    printf("Nhap ten mon: ");
    fgets(newDish.name, sizeof(newDish.name), stdin);
    newDish.name[strcspn(newDish.name, "\n")] = 0;

    printf("Nhap gia: ");
    scanf("%f", &newDish.price);

    for (int i = *size; i > pos; i--) {
        menu[i] = menu[i - 1];
    }

    menu[pos] = newDish;
    (*size)++;

    printf("Chen thanh cong!\n");
}

void editDish(struct Dish menu[], int size) {
    int pos;
    printf("Nhap vi tri can sua (0 -> %d): ", size - 1);
    scanf("%d", &pos);

    if (pos < 0 || pos >= size) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    getchar(); 

    printf("Nhap ten moi: ");
    fgets(menu[pos].name, sizeof(menu[pos].name), stdin);
    menu[pos].name[strcspn(menu[pos].name, "\n")] = 0;

    printf("Nhap gia moi: ");
    scanf("%f", &menu[pos].price);

    printf("Sua thanh cong!\n");
}

void deleteDish(struct Dish menu[], int *size) {
    int pos;
    printf("Nhap vi tri can xoa (0 -> %d): ", *size - 1);
    scanf("%d", &pos);

    if (pos < 0 || pos >= *size) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = pos; i < (*size) - 1; i++) {
        menu[i] = menu[i + 1];
    }
    (*size)--;

    printf("Xoa thanh cong!\n");
}

void sortPriceDescending(struct Dish menu[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (menu[i].price < menu[j].price) {
                struct Dish temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
        }
    }
    printf("Da sap xep giam dan theo price!\n");
}

void sortPriceAscending(struct Dish menu[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (menu[i].price > menu[j].price) {
                struct Dish temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
        }
    }
    printf("Da sap xep tang dan theo price!\n");
}

void linearSearch(struct Dish menu[], int size) {
    char key[50];
    getchar();
    printf("Nhap ten mon can tim: ");
    fgets(key, sizeof(key), stdin);
    key[strcspn(key, "\n")] = 0;

    for (int i = 0; i < size; i++) {
        if (strcmp(menu[i].name, key) == 0) {
            printf("Tim thay tai vi tri %d: id=%d, price=%.2f\n",
                   i, menu[i].id, menu[i].price);
            return;
        }
    }
    printf("Khong tim thay!\n");
}

void binarySearch(struct Dish menu[], int size) {
    char key[50];
    getchar();
    printf("Nhap ten mon can tim: ");
    fgets(key, sizeof(key), stdin);
    key[strcspn(key, "\n")] = 0;

    int left = 0, right = size - 1;

    while (left <= right) {
        int mid = (left + right) / 2;
        int cmp = strcmp(menu[mid].name, key);

        if (cmp == 0) {
            printf("Tim thay tai vi tri %d: id=%d, price=%.2f\n",
                   mid, menu[mid].id, menu[mid].price);
            return;
        } else if (cmp < 0) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    printf("Khong tim thay!\n");
}

int main() {
    struct Dish menu[100] = {
        {1, "Com ga", 25000},
        {2, "Pho bo", 30000},
        {3, "Bun cha", 28000},
        {4, "My xao", 27000},
        {5, "Tra sua", 35000}
    };

    int size = 5;
    int choice;

    do {
        printf("\n------------------MENU------------------\n");
        printf("1. In danh sach mon an\n");
        printf("2. Them phan tu o vi tri chi dinh\n");
        printf("3. Sua phan tu o vi tri chi dinh\n");
        printf("4. Xoa phan tu o vi tri chi dinh\n");
        printf("5. Sap xep theo price\n");
        printf("6. Tim kiem theo name\n");
        printf("7. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: printMenu(menu, size); break;
            case 2: insertDish(menu, &size); break;
            case 3: editDish(menu, size); break;
            case 4: deleteDish(menu, &size); break;

            case 5:
                printf("\n--- Sap xep ---\n");
                printf("1. Giam dan theo price\n");
                printf("2. Tang dan theo price\n");
                int opt;
                printf("Chon: ");
                scanf("%d", &opt);

                if (opt == 1) sortPriceDescending(menu, size);
                else if (opt == 2) sortPriceAscending(menu, size);
                else printf("Lua chon sai!\n");
                break;

            case 6:
                printf("\n--- Tim kiem ---\n");
                printf("1. Tim kiem tuyen tinh\n");
                printf("2. Tim kiem nhi phan\n");
                int k;
                printf("Chon: ");
                scanf("%d", &k);

                if (k == 1) linearSearch(menu, size);
                else if (k == 2) binarySearch(menu, size);
                else printf("Lua chon sai!\n");
                break;

            case 7:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 7);

    return 0;
}

