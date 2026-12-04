#include<stdio.h>
#include<stdlib.h>

int minimum(int ino1, int ino2)
{
if(ino1 < ino2)
    {
        return ino1;
    }
    else
    {
        return ino2;
    }
}
int main()
{
    int ivalue1 = 0, ivalue2 = 0, iresult = 0;
    
    printf("Enter first number : \n");
    scanf("%d",&ivalue1);

    printf("Enter second number : \n");
    scanf("%d",&ivalue2);

    if(ivalue1 < ivalue2)
    {
        printf(" is :%d\n",ivalue1);

    }
    else
    {
        printf("minimun is :%d\n",ivalue2);
    }
    iresult = minimum (ivalue1, ivalue2);

    printf("minimum number is%d\n",iresult);

    return EXIT_SUCCESS;
}