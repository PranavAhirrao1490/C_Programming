#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPrime(int ino)
{
    int icnt = 0;
    int isum = 0;

    for(icnt = 1; icnt <= ino/2; icnt++)
    {
        if((ino % icnt) == 0)
        {
            isum = isum + icnt;
        }
    }
    if(isum == 1)
    {
        return true;
    }
    else
    {
        return false;
    }
}
int main()
{
    int ivalue = 0;
    bool bRet = false;

    printf("Enter number :\n");
    scanf("%d",&ivalue);

    bRet = CheckPrime(ivalue);

    if(bRet == true)
    {
        printf("It is A prime Number");
    }
    else
    {
        printf("It Is not a prime number");
    }
    return EXIT_SUCCESS;
}
