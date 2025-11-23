#include <stdio.h>
#include <string.h>
#define MAX 100

struct Student {
    char name[50];
    int age;
    float grade;
};

struct Student students[MAX];
int count = 0;

void addStudent() {
    printf("Nhap ten: ");
    fflush(stdin);
    fgets(students[count].name, 50, stdin);
    students[count].name[strcspn(students[count].name, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &students[count].age);

    printf("Nhap diem: ");
    scanf("%f", &students[count].grade);

    count++;
}

void displayStudents() {
    printf("\n--- Danh sach sinh vien ---\n");
    for (int i = 0; i < count; i++) {
        printf("%d. %s - Tuoi: %d - Diem: %.2f\n", i + 1, students[i].name, students[i].age, students[i].grade);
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
        if (strcmp(students[i].name, searchName) == 0) {
            printf("Tim thay: %s - Tuoi: %d - Diem: %.2f\n", students[i].name, students[i].age, students[i].grade);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong tim thay sinh vien.\n");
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
        if (strcmp(students[i].name, deleteName) == 0) {
            for (int j = i; j < count - 1; j++) {
                students[j] = students[j + 1];
            }
            count--;
            found = 1;
            printf("Da xoa sinh vien.\n");
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay sinh vien de xoa.\n");
    }
}

void averageGrade() {
    float sum = 0;
    for (int i = 0; i < count; i++) {
        sum += students[i].grade;
    }
    if (count > 0)
        printf("Diem trung binh: %.2f\n", sum / count);
    else
        printf("Chua co du lieu.\n");
}

void menu() {
    int choice;
    do {
        printf("\n===== MENU =====\n");
        printf("1. Them sinh vien\n");
        printf("2. Hien thi danh sach\n");
        printf("3. Tim kiem theo ten\n");
        printf("4. Xoa sinh vien theo ten\n");
        printf("5. Tinh diem trung binh\n");
        printf("0. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchByName(); break;
            case 4: deleteByName(); break;
            case 5: averageGrade(); break;
            case 0: printf("Tam biet!\n"); break;
            default: printf("Lua chon khong hop le.\n");
        }
    } while (choice != 0);
}

int main() {
    menu();
    return 0;
}
 
