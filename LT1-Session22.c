#include <stdio.h>
#include <string.h>

#define MAX 100

typedef struct {
    char name[50];
    int age;
    float grade;
} Student;

Student students[MAX];
int count = 0;

void inputStudent() {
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
    printf("\n--- Danh sach hoc sinh ---\n");
    for (int i = 0; i < count; i++) {
        printf("Hoc sinh %d: %s - Tuoi: %d - Diem: %.2f\n", i + 1, students[i].name, students[i].age, students[i].grade);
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
        printf("Chua co du lieu hoc sinh.\n");
}

void menu() {
    int choice;
    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap thong tin hoc sinh\n");
        printf("2. Hien thi thong tin hoc sinh\n");
        printf("3. Tinh diem trung binh\n");
        printf("0. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: inputStudent(); break;
            case 2: displayStudents(); break;
            case 3: averageGrade(); break;
            case 0: printf("Tam biet!\n"); break;
            default: printf("Lua chon khong hop le.\n");
        }
    } while (choice != 0);
}

int main() {
    menu();
    return 0;
}

