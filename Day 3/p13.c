#include<stdio.h>
int getNumber(){
    return 10; //RETURNS VALUE TO MAIN
}

int main(){
    int x=getNumber();
    printf("Number = %d",x);
    return 0;
}