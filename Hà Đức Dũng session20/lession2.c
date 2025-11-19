#include<stdio.h>
#include<string.h>
struct Student {
    char name[50];
    int age;
    char phonenumber[100];
};
int main(){
    struct Student Student_01;
    printf ("nhap ten sinh vien:\n");
    fgets (Student_01.name,sizeof (Student_01.name),stdin);
    Student_01.name [strcspn (Student_01.name,"\n")] ='\0';
    printf ("nhap tuoi sinh vien:\n");
    scanf ("%d",&Student_01.age);
    printf ("ten cua ban la :%s\n",Student_01.name);
    printf ("tuoi cua ban la :%d\n",Student_01.age);

    return 0;
}