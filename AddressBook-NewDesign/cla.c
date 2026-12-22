#include<stdio.h>
#include<stdlib.h>

int main(int n , char **argv)
{
    float  sum=0 , avg;
    for(int i = 1 ; i < n ; i++)    
    {
        sum = sum + atoi(argv[i]);
    }
    
    avg = (float)sum/(n-1);
    printf("Average is %g\n",avg);
}
