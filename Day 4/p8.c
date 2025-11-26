//strings
 #include<stdio.h>
 #include<string.h>

 int main(){
    char str1[20]="Hello";
    char str2[20]="World";
    printf("Length of str1=%lu\n",strlen(str1));
    printf("Length of str2=%lu\n",strlen(str2));
    strcpy(str1,str2);
    printf("After copying:%s\n",str2);
    return 0;
 }