//pointer with integer(int)
//pointers-it is a variable which stores addres of another variable
//age of a person
#include<stdio.h>
int main(){
    int age=19;
    int *ptr= &age;

    //address
    printf("%p\n", &age);
    printf("%u\n", &age);
    return 0;
}