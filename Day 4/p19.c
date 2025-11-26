//change the value using pointer
#include<stdio.h>
int main(){
    int a=50;
    int *p=&a;
    *p=30;       //modifies value of a
    printf("a=%d",a);
    return 0;
}