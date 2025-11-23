#include <stdio.h>
#include <string.h>
#define MAX 100

struct Date {
    int day;
    int month;
    int year;
};

struct Order {
    char orderID[20];
    char customerName[50];
    struct Date orderDate;
    float totalAmount;
    char status[20];
};

struct Order orders[MAX];
int count = 0;

void inputOrder() {
    printf("Nhap ma don hang: ");
    fflush(stdin);
    fgets(orders[count].orderID, 20, stdin);
    orders[count].orderID[strcspn(orders[count].orderID, "\n")] = '\0';

    printf("Nhap ten khach hang: ");
    fflush(stdin);
    fgets(orders[count].customerName, 50, stdin);
    orders[count].customerName[strcspn(orders[count].customerName, "\n")] = '\0';

    printf("Nhap ngay dat hang (dd mm yyyy): ");
    scanf("%d %d %d", &orders[count].orderDate.day, &orders[count].orderDate.month, &orders[count].orderDate.year);

    printf("Nhap tong tien: ");
    scanf("%f", &orders[count].totalAmount);

    printf("Nhap trang thai (Dang xu ly / Da giao / Huy): ");
    fflush(stdin);
    fgets(orders[count].status, 20, stdin);
    orders[count].status[strcspn(orders[count].status, "\n")] = '\0';

    count++;
}

void displayOrders() {
    printf("\n--- Danh sach don hang ---\n");
    for (int i = 0; i < count; i++) {
        printf("%d. Ma: %s - Ten KH: %s - Ngay: %02d/%02d/%04d - Tien: %.2f - Trang thai: %s\n",
               i + 1,
               orders[i].orderID,
               orders[i].customerName,
               orders[i].orderDate.day,
               orders[i].orderDate.month,
               orders[i].orderDate.year,
               orders[i].totalAmount,
               orders[i].status);
    }
}

void updateStatus() {
    char id[20];
    int found = 0;
    printf("Nhap ma don hang can cap nhat: ");
    fflush(stdin);
    fgets(id, 20, stdin);
    id[strcspn(id, "\n")] = '\0';

    for (int i = 0; i < count; i++) {
        if (strcmp(orders[i].orderID, id) == 0) {
            printf("Nhap trang thai moi: ");
            fflush(stdin);
            fgets(orders[i].status, 20, stdin);
            orders[i].status[strcspn(orders[i].status, "\n")] = '\0';
            printf("Da cap nhat.\n");
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay don hang.\n");
    }
}

void deleteOrder() {
    char id[20];
    int found = 0;
    printf("Nhap ma don hang can xoa: ");
    fflush(stdin);
    fgets(id, 20, stdin);
    id[strcspn(id, "\n")] = '\0';

    for (int i = 0; i < count; i++) {
        if (strcmp(orders[i].orderID, id) == 0) {
            for (int j = i; j < count - 1; j++) {
                orders[j] = orders[j + 1];
            }
            count--;
            printf("Da xoa don hang.\n");
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay don hang de xoa.\n");
    }
}

void searchOrder() {
    char id[20];
    int found = 0;
    printf("Nhap ma don hang can tim: ");
    fflush(stdin);
    fgets(id, 20, stdin);
    id[strcspn(id, "\n")] = '\0';

    for (int i = 0; i < count; i++) {
        if (strcmp(orders[i].orderID, id) == 0) {
            printf("Tim thay: %s - %s - %02d/%02d/%04d - %.2f - %s\n",
                   orders[i].orderID,
                   orders[i].customerName,
                   orders[i].orderDate.day,
                   orders[i].orderDate.month,
                   orders[i].orderDate.year,
                   orders[i].totalAmount,
                   orders[i].status);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay don hang.\n");
    }
}

void sortOrders() {
    struct Order temp;
    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if (orders[i].totalAmount > orders[j].totalAmount) {
                temp = orders[i];
                orders[i] = orders[j];
                orders[j] = temp;
            }
        }
    }
    printf("Da sap xep theo tong tien tang dan.\n");
}

void menu() {
    int choice;
    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap don hang\n");
        printf("2. Hien thi danh sach\n");
        printf("3. Cap nhat trang thai\n");
        printf("4. Xoa don hang\n");
        printf("5. Sap xep theo tong tien\n");
        printf("6. Tim kiem theo ma\n");
        printf("0. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: inputOrder(); break;
            case 2: displayOrders(); break;
            case 3: updateStatus(); break;
            case 4: deleteOrder(); break;
            case 5: sortOrders(); break;
            case 6: searchOrder(); break;
            case 0: printf("Tam biet!\n"); break;
            default: printf("Lua chon khong hop le.\n");
        }
    } while (choice != 0);
}

int main() {
    menu();
    return 0;
}

