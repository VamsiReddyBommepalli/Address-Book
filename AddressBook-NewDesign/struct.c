// #include<stdio.h>

// typedef struct 
// {
//     char name[20];
//     int p , c , m;
// }student;

// int main()
// {
//     int n , sum_c=0 , sum_m=0 , sum_p =0 ;
//     printf("Enter the number of students : ");
//     scanf("%d",&n);
//     student stud[n];
//     student *s = &stud[0];
    
//     for(int i =0 ; i < n ; i++)
//     {
//         printf("Enter name of the student : ");
//         getchar();
//         scanf("%[^\n]",s[i].name);
//         printf("Enter P,C and M marks : ");
//         scanf("%d %d %d",&s[i].p ,&s[i].c , &s[i].m);
//         sum_c += s[i].c;
//         sum_p += s[i].p;
//         sum_m += s[i].m;
//     }
//     FILE *ptr;
//     ptr = fopen("copy_structure.txt","w+");
//     if(ptr ==NULL)
//     {
//         fprintf(stderr , "unable to open the file\n");
//         return 1;
//     }
//     fwrite(s , sizeof(student),1 ,ptr);
//     fread(s , sizeof(student),1 , ptr);
//     printf("--------------------------------------------------------\n");
//     printf("Name Maths Physics Chemistry\n");
//     printf("---------------------------------------------------------\n");
//     for(int i =0 ; i < n ; i++)
//     {
//         printf("%s %d %d %d \n",s[i].name , s[i].m, s[i].p , s[i].c);
//     }
//     printf("----------------------------------------------------------\n");
//     printf("Average %f %f %f \n",(float)sum_m/n , (float)sum_p/n , (float)sum_c/n);
//     printf("----------------------------------------------------------\n");
// }

#include<stdio.h>

typedef struct 
{
    char name[20];
    int p , c , m;
}student;

int main()
{
    int n , sum_c=0 , sum_m=0 , sum_p =0 ;
    printf("Enter the number of students : ");
    scanf("%d",&n);
    student stud[n];
    student *s = &stud[0];
    
    for(int i =0 ; i < n ; i++)
    {
        printf("Enter name of the student : ");
        getchar();
        scanf("%[^\n]",s[i].name);
        printf("Enter P,C and M marks : ");
        scanf("%d %d %d",&s[i].p ,&s[i].c , &s[i].m);
        sum_c += s[i].c;
        sum_p += s[i].p;
        sum_m += s[i].m;
    }
    FILE *ptr;
    ptr = fopen("copy_structure.txt","w+");
    if(ptr ==NULL)
    {
        fprintf(stderr , "unable to open the file\n");
        return 1;
    }
    fwrite(s , sizeof(student),1 ,ptr);
    fread(s , sizeof(student),1,ptr);
    printf("--------------------------------------------------------\n");
    printf("Name Maths Physics Chemistry\n");
    printf("---------------------------------------------------------\n");
    for(int i =0 ; i < n ; i++)
    {
        printf("%s %d %d %d \n",s[i].name , s[i].m, s[i].p , s[i].c);
    }
    printf("----------------------------------------------------------\n");
    printf("Average %0.2f %0.2f %0.2f \n",(float)sum_m/n , (float)sum_p/n , (float)sum_c/n);
    printf("----------------------------------------------------------\n");
}