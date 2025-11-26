//to a new file inside the vs code
#include<stdio.h>
int main(){
    FILE *fptr;
    fptr = fopen("newFile.txt","w");

    fputs("I need to lear C Programming\n",fptr);
    fputs("The love musics",fptr);

    fclose(fptr);
    
    return 0;
}