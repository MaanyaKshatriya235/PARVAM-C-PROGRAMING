//nested structure
#include<stdio.h>
struct Date{
    int d,m,y;
};
struct Student{
    char name[20];
    struct Date dob;
};

int main(){
    struct Student s;

    printf("Enter name:");
    scanf("%s",s.name);

    printf("Enter DOB:");
    scanf("%d %d %d",&s.dob.d,&s.dob.m,&s.dob.y);

    printf("\nDetails:\n");
    printf("Name:%s\nDOB:%d-%d-%d",s.name,s.dob.d,s.dob.m,s.dob.y);

    return 0;
}
