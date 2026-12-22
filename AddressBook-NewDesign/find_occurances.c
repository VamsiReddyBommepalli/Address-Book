// #include<stdio.h>

// int main()
// {
//     FILE *ptr;
//     ptr = fopen("file.txt","w+");
//     fprintf(ptr,"abcdabcbcdaabc");
//     rewind(ptr);
//     if(ptr == NULL)
//     {
//         fprintf(stderr ,"unable to access the file.txt");
//     }
    
//     char ch;
//     int count=0;
//     while((ch = fgetc(ptr)) != EOF)
//     {
//         count++;
//         printf("count : %d ",count);
//         if(ch == 'c')
//         {
//             printf("%ld ",ftell(ptr));
            
//         }
//         printf("\n");
//     }
// }

#include<stdio.h>

int main()
{
    FILE *ptr;
    ptr = fopen("file.txt","w+");
    // fprintf(ptr,"abcdabcbcdaabc");
    char content[100];
    fgets(content , sizeof(content),stdin);
    fputs(content , ptr);
    rewind(ptr);
    if(ptr == NULL)
    {
        fprintf(stderr ,"unable to access the file.txt");
    }
    
    char ch;
    
    while((ch = fgetc(ptr)) != EOF)
    {
        if(ch == 'c')
        {
            printf("%ld ",ftell(ptr));
            
        }
    
    }
}