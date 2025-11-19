#include<stdio.h>
#include<string.h>
    struct Student {
        char name[50];
        int age;
        char phonenumber[15];
    };
int main(){
    int length =5;
   struct Student Student_01[5];
   printf ("===NHAP THONG TIN VIEN===\n");
   for (int i=0;i<length;i++){
        printf ("nhap ten sinh vien :\n");
        fgets(Student_01[i].name,sizeof(Student_01[i].name),stdin);
        Student_01[i].name[strcspn (Student_01[i].name,"\n")] ='\0';
        printf ("nhap tuoi sinh vien :\n");
        scanf ("%d",&Student_01[i].age);
        getchar();
        printf ("nhap so dien thoai sinh vien :\n");
        fgets(Student_01[i].phonenumber,sizeof(Student_01[i].phonenumber),stdin);
        Student_01[i].phonenumber[strcspn (Student_01[i].phonenumber,"\n")]='\0';
   }
   for (int i=0;i<length;i++){
        printf ("\n===DANH SACH SINH VIEN===");
        printf ("ten sinh vien : %s\n",Student_01[i].name);
        printf ("tuoi sinh vien : %d\n",Student_01[i].age);
        printf ("so dien thoai sinh vien : %s\n",Student_01[i].phonenumber);
   }
   return 0;
}
