   //STRUCTURE OF SINGLE STUDENT
   #include<stdio.h>
   struct student{
    char name[30];
    int age;
    float marks;
   };
   int main(){
    struct student s;
    printf("Enter name:");
    scanf("%s",s.name);

    printf("Enter age:");
    scanf("%d", &s.age);

    printf("Enter marks:");
    scanf("%f", &s.marks);

    printf("\nStudent details:\n");
    printf("Name=%s\n",s.name);
    printf("Age=%d\n",s.age);
    printf("Marks=%f\n",s.marks);


    return 0;
}