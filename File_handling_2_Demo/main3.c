#include<stdio.h>
int main(){
    FILE *fptr;
    fptr = fopen("newFile.txt","w");

    fputs("C is a low level language\n",fptr);
    fputs("It has more basic knowledge",fptr);

    fclose(fptr);
    
    return 0;
}