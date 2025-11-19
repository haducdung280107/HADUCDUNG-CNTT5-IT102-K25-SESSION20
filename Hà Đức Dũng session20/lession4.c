#include<stdio.h>
#include<string.h>
    struct Student {
        int id ;
        char name[50];
        int age;
        char phonenumber[15];
    };
        int main (){
        int count =5;
        struct Student Student_01[50];
        printf ("===NHAP THONG TIN VIEN===\n");
        for(int i=0;i<count;i++){
            Student_01[i].id=i+1;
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
        for(int i=0;i<count;i++){
            printf ("\n===DANH SACH SINH VIEN===");
            printf ("\nID : %d",Student_01[i].id);
            printf ("\nTen : %s",Student_01[i].name);
            printf ("\nTuoi : %d",Student_01[i].age);
            printf ("\nSo dien thoai : %s",Student_01[i].phonenumber);
        }
        return 0;
    }
