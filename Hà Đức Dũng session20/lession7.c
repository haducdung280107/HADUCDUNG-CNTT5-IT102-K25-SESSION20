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

    int deleteId;
    int index = -1;

    printf("Nhap ID sinh vien can xoa: ");
    scanf("%d", &deleteId);

    for (int i = 0; i < n; i++) {
        if (sv[i].id == deleteId) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("\n==> Sinh vien co ID %d khong ton tai!\n", deleteId);
    } else {
        for (int i = index; i < n - 1; i++) {
            sv[i] = sv[i + 1];
        }
        n--;

        printf("\n==> Da xoa sinh vien co ID %d thanh cong.\n", deleteId);
    }

    printf("\n=== DANH SACH SINH VIEN SAU KHI XOA ===\n");
    for (int i = 0; i < n; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", sv[i].id);
        printf("Name: %s\n", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone: %s\n", sv[i].phoneNumber);
    }

    return 0;
}
