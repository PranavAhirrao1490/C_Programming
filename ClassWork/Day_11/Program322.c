#include<stdio.h>
#include<stdlib.h>                   // dynamic code


int main()
{
    int *ptr = NULL;
    int isize = 0;

    printf("Enter number of elements you want : \n");
    scanf("%d",&isize);

    ptr = (int *)malloc(sizeof(int)* isize);

    
   return EXIT_SUCCESS;
}