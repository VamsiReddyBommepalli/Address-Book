#include<stdio.h>

int main()
{
    char content[100];
    FILE *ptr = fopen("text.txt","w+");
    fprintf(ptr , "hello world ... iam vamshi");
    rewind(ptr);
    fscanf(ptr , "%[^\n]" , content );
    printf("%s",content);
}