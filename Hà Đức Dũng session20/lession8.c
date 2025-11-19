#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student sv[50];
    int n = 5; 

    sv[0] = (struct Student){1, "Nguyen Van A", 20, "0901000001"};
    sv[1] = (struct Student){2, "Tran Thi B", 21, "0902000002"};
    sv[2] = (struct Student){3, "Le Van C", 19, "0903000003"};
    sv[3] = (struct Student){4, "Pham Thi D", 22, "0904000004"};
    sv[4] = (struct Student){5, "Hoang Van E", 20, "0905000005"};

    int position;
    struct Student newSv;

    printf("Nhap vi tri can chen (0 -> %d): ", n);
    scanf("%d", &position);

    if (position < 0 || position > n) {
        printf("\n==> Vi tri khong hop le!\n");
        return 0;
    }

    printf("\n=== NHAP THONG TIN SINH VIEN MOI ===\n");

    printf("Nhap ID: ");
    scanf("%d", &newSv.id);

    printf("Nhap ten: ");
    fflush(stdin);
    fgets(newSv.name, sizeof(newSv.name), stdin);
    newSv.name[strcspn(newSv.name, "\n")] = 0;

    printf("Nhap tuoi: ");
    scanf("%d", &newSv.age);

    printf("Nhap so dien thoai: ");
    fflush(stdin);
    fgets(newSv.phoneNumber, sizeof(newSv.phoneNumber), stdin);
    newSv.phoneNumber[strcspn(newSv.phoneNumber, "\n")] = 0;

    for (int i = n; i > position; i--) {
        sv[i] = sv[i - 1];
    }

    sv[position] = newSv;
    n++;

    printf("\n=== DANH SACH SINH VIEN SAU KHI CHEN ===\n");

    for (int i = 0; i < n; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", sv[i].id);
        printf("Name: %s\n", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone: %s\n", sv[i].phoneNumber);
    }

    return 0;
}
