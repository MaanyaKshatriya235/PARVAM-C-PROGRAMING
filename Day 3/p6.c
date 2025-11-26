#include<stdio.h>
int main() {
    int n, rev=0, digit;

    printf("enter the number to reverse: ");
    scanf("%d", &n);

    int original = n;

    for (; n!=0; n=n/10) {
        digit = n%10;            //extract last digit
        rev=rev*10+digit;        //build reverse
    }
    printf("the original number = %d\n", original);    
    printf("the reversed number is: %d", rev);    
    return 0;

}