#include<stdio.h>
#include<stdlib.h>

typedef unsigned long long ULONG;

ULONG factorial(int ino)
{
     int icnt = 0;
     ULONG ifact = 0;

    
    for( icnt = 1, ifact = 1; icnt <= ino; icnt ++)
    {
        ifact = ifact * icnt;
    }
    return ifact;

}

int main()
{
    int ivalue = 0;
    ULONG iRet = 0;
   
    printf("Enter number : \n");
    scanf("%d",&ivalue);
   

    iRet = factorial(ivalue);

    printf("factorial is : %lld\n",iRet);
    
    return EXIT_SUCCESS;

}