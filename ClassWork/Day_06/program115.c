#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPrime(int ino)
{
    int icnt = 0;
    bool bflag = false;

    for(icnt = 2,bflag = true; icnt <= ino/2; icnt++)
    {
        if((ino % icnt) == 0)
        {
            bflag = false;
            break;
        }
    }
    return bflag; 
}
int main(void)
{
    int ivalue = 0;
    bool bRet = false;

    printf("Enter number :\n");
    scanf("%d",&ivalue);

    bRet = CheckPrime(ivalue);

    if(bRet)
    {
        printf("it is prime number\n");

    }
    else
    {
        printf("it is a not prime number\n");
    }

    return EXIT_SUCCESS;
}
