#include<stdio.h>
#include<stdlib.h>                   // dynamic code

void Display(int Arr[], int iLength)
{
    int icnt = 0;

    for(icnt = 0; icnt < iLength; icnt++)          
    {
    printf("%d\n",Arr[icnt]);
    }
    
}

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
    for(icnt = 0; icnt < isize; icnt++)
    {
        scanf("%d",&ptr[icnt]);
    }

    Display(ptr,isize);


    // step 3 : free the memory
    free(ptr);
    
   return EXIT_SUCCESS;
}

