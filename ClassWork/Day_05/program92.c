#include<stdio.h>
#include<stdlib.h>

int factorial(int ino)
{
     int icnt = 0, ifact = 0;

    
       for( icnt = 1, ifact = 1; icnt <= ino; icnt ++)
    {
        ifact = ifact + icnt;
    }
    return ifact;

}

int main()
{
    int ivalue = 0, iRet = 0;
   
    printf("Enter number : \n");
    scanf("%d",&ivalue);
    scanf("%d",&ivalue);

    iRet = factorial(ivalue);

    printf("factorial is : %d\n",iRet);
    
    return EXIT_SUCCESS;

}