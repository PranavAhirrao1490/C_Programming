#include<stdio.h>
#include<stdlib.h>

long long factorial(int ino)
{
     int icnt = 0;
     long long ifact = 0;

    
       for( icnt = 1, ifact = 1; icnt <= ino; icnt ++)
    {
        ifact = ifact + icnt;
    }
    return ifact;

}

int main()
{
    int ivalue = 0;
    long long iRet = 0;
   
    printf("Enter number : \n");
    scanf("%d",&ivalue);
   

    iRet = factorial(ivalue);

    printf("factorial is : %d\n",iRet);
    
    return EXIT_SUCCESS;

}