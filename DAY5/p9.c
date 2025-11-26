//assignment 2
//change the value using pointer
#include<stdio.h>
void change(int *x){
    *x=50;
}
int main(){
    int a =100;
    change(&a);    //a value will be changed with *x
    printf("a=%d",a); //becomes 50
    return 0;
}
