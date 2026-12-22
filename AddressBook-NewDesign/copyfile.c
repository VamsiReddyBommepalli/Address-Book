#include<stdio.h>

int main()
{
    FILE *ptr = fopen("copy_text1.txt","w+");
    char content[100] , info[100];
    printf("Enter the content : ");
    scanf("%[^\n]",content);
    //copying content to copy_text.txt file
    
    fputs(content ,  ptr);
    rewind(ptr);
    
    fscanf(ptr , "%[^\n]",info);
    printf("%s" , info);
}