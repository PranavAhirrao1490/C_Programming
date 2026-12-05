#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

void CheckPrime(int ino)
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
        printf("It is Prime number");
    }
    else
    {
        printf("it is not prime number");
    }
}
int main()
{
    int ivalue = 0;

    printf("Enter number :\n");
    scanf("%d",&ivalue);

    CheckPrime(ivalue);

    return EXIT_SUCCESS;
}
