#include<stdio.h>
int main(){
    int marks=90;
    int *ptr= &marks;
    float balance=1.67;
    float *qtr= &balance;

    //address
    printf("%u\n", marks);
    printf("%u\n",*ptr);
    printf("%u\n",&marks);
    printf("%u\n", balance);
    printf("%u\n",*qtr);
    printf("%u\n",&balance);
    return 0;
}