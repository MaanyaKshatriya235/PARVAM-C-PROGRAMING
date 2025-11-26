//product and return value
#include<stdio.h>
int prod(int a,int b ,int c){
    return a*b*c;
}

int main(){
    int result=prod(10,20,30);
    printf("Product =%d",result);
    return 0;
}    