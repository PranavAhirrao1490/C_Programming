#include<stdio.h>
#include<stdlib.h>                   // dynamic code


int main()
{
    int *ptr = NULL;
    int isize = 0, icnt = 0;

    printf("Enter number of elements you want : \n");
    scanf("%d",&isize);

    // step 1 : Allocate the memory              // kiti elements pahijel
    ptr = (int *)malloc(sizeof(int)* isize);

    //step 2 : use the memory
    printf("Enter the elements :\n");

    printf("Enter number of elements array are : \n");
    for(icnt = 0; icnt < isize; icnt++)
    {
        scanf("%d\n",ptr[icnt]);
    }

    printf("Enter number of elements array are : \n");
    for(icnt = 0; icnt < isize; icnt++)
    {
        scanf("%d\n",ptr[icnt]);
    }


    // step 3 : free the memory
    free(ptr);
    
   return EXIT_SUCCESS;
}

// 324 pasun bike aahe