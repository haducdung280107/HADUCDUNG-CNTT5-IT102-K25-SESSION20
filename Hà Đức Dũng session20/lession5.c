#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
};

int main() {
    struct Student sv[100];
    int n, choice;

    printf("Nhap so luong sinh vien: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\nNhap thong tin sinh vien thu %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &sv[i].id);

        printf("Name: ");
        fflush(stdin);
        fgets(sv[i].name, sizeof(sv[i].name), stdin);
        sv[i].name[strcspn(sv[i].name, "\n")] = 0;

        printf("Age: ");
        scanf("%d", &sv[i].age);
    }

    do {
        printf("\n========== MENU ==========\n");
        printf("1. In danh sach sinh vien\n");
        printf("2. Sua thong tin sinh vien theo ID\n");
        printf("3. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                printf("\n----- DANH SACH SINH VIEN -----\n");
                for (int i = 0; i < n; i++) {
                    printf("ID: %d | Name: %s | Age: %d\n",
                           sv[i].id, sv[i].name, sv[i].age);
                }
                break;
            }

            case 2: {
                int searchId, found = -1;

                printf("Nhap ID can sua: ");
                scanf("%d", &searchId);

                for (int i = 0; i < n; i++) {
                    if (sv[i].id == searchId) {
                        found = i;
                        break;
                    }
                }

                if (found == -1) {
                    printf(">> Khong tim thay sinh vien co ID %d !\n", searchId);
                } else {
                    printf(">> Tim thay sinh vien! Tien hanh sua...\n");

                    printf("Nhap ten moi: ");
                    fflush(stdin);
                    fgets(sv[found].name, sizeof(sv[found].name), stdin);
                    sv[found].name[strcspn(sv[found].name, "\n")] = 0;

                    printf("Nhap tuoi moi: ");
                    scanf("%d", &sv[found].age);

                    printf(">> Cap nhat thanh cong!\n");
                }
                break;
            }

            case 3:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 3);

    return 0;
}
