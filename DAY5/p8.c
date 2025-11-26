//assignment 1
//print the address and the value using pointer 
#include<stdio.h>
int main(){
    int x=30;
    int *ptr = &x;

    printf("%d\n",x);         //value of x
    printf("%d\n",*ptr);     //value using pointer
    printf("%p\n",&x);      //address of x
    printf("%p\n",ptr);     //adress stored in pointer

    return 0;
}