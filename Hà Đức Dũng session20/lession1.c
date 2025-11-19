#include<stdio.h>
struct Student {
    char name[50];
    int age;
    char phonenumber[15];;
};
int main (){
    struct Student Student_01;
    Student_01.age =20;
    snprintf (Student_01.name,sizeof(Student_01.name),"Nguyen Van A");
    snprintf (Student_01.phonenumber,sizeof(Student_01.phonenumber),"0123456789");
    printf ("ten sinh vien : %s\n",Student_01.name);
    printf ("tuoi sinh vien : %d\n",Student_01.age);
    printf ("so dien thoai sinh vien : %s\n",Student_01.phonenumber);
    return 0;
}