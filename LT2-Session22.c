#include <stdio.h>
#include <string.h>
#define MAX 100

typedef struct {
    char name[50];
    char phoneNumber[15];
    char email[50];
} Contact;

Contact contacts[MAX];
int count = 0;

void addContact() {
    printf("Nhap ten: ");
    fflush(stdin);
    fgets(contacts[count].name, 50, stdin);
    contacts[count].name[strcspn(contacts[count].name, "\n")] = '\0';

    printf("Nhap so dien thoai: ");
    fflush(stdin);
    fgets(contacts[count].phoneNumber, 15, stdin);
    contacts[count].phoneNumber[strcspn(contacts[count].phoneNumber, "\n")] = '\0';

    printf("Nhap email: ");
    fflush(stdin);
    fgets(contacts[count].email, 50, stdin);
    contacts[count].email[strcspn(contacts[count].email, "\n")] = '\0';

    count++;
}

void displayContacts() {
    printf("\n--- Danh ba ---\n");
    for (int i = 0; i < count; i++) {
        printf("Lien he %d: %s - SDT: %s - Email: %s\n", i + 1, contacts[i].name, contacts[i].phoneNumber, contacts[i].email);
    }
}

void searchByName() {
    char searchName[50];
    int found = 0;
    printf("Nhap ten can tim: ");
    fflush(stdin);
    fgets(searchName, 50, stdin);
    searchName[strcspn(searchName, "\n")] = '\0';

    for (int i = 0; i < count; i++) {
        if (strcmp(contacts[i].name, searchName) == 0) {
            printf("Tim thay: %s - SDT: %s - Email: %s\n", contacts[i].name, contacts[i].phoneNumber, contacts[i].email);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong tim thay lien he.\n");
    }
}

void deleteByName() {
    char deleteName[50];
    int found = 0;
    printf("Nhap ten can xoa: ");
    fflush(stdin);
    fgets(deleteName, 50, stdin);
    deleteName[strcspn(deleteName, "\n")] = '\0';

    for (int i = 0; i < count; i++) {
        if (strcmp(contacts[i].name, deleteName) == 0) {
            for (int j = i; j < count - 1; j++) {
                contacts[j] = contacts[j + 1];
            }
            count--;
            found = 1;
            printf("Da xoa lien he.\n");
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay lien he de xoa.\n");
    }
}

void menu() {
    int choice;
    do {
        printf("\n===== MENU =====\n");
        printf("1. Them lien he\n");
        printf("2. Hien thi danh ba\n");
        printf("3. Tim kiem theo ten\n");
        printf("4. Xoa lien he theo ten\n");
        printf("0. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addContact(); break;
            case 2: displayContacts(); break;
            case 3: searchByName(); break;
            case 4: deleteByName(); break;
            case 0: printf("Tam biet!\n"); break;
            default: printf("Lua chon khong hop le.\n");
        }
    } while (choice != 0);
}

int main() {
    menu();
    return 0;
}

