#include<stdio.h>
#include<stdlib.h>
int main()
{
    int ivalue1 = 0, ivalue2 = 0, iresult = 0;
    
    printf("Enter first number : \n");
    scanf("%d",&ivalue1);

    printf("Enter second number : \n");
    scanf("%d",&ivalue2);

    if(ivalue1 > ivalue2)
    {
        printf("maximum is :%d\n",ivalue1);

    }
    else
    {
        printf("maximum is :%d\n",ivalue2);
    }

    return EXIT_SUCCESS;
}