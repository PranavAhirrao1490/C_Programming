#include<stdio.h>
#include<stdlib.h>

void CheckDivisible(int ino)
{
    if(((ino % 3)== 0))
    {
        if(((ino % 5)== 0))
        {
            printf("It is divisible\n");
        }
        else
        {
            printf("It is divisible\n");
        }
    }
    else
    {
        printf("It is divisible\n");
    }
}
int main()
{
    int ivalue = 0;

    printf("Enter number :\n");
    scanf("%d",&ivalue);

    CheckDivisible(ivalue);

    return EXIT_SUCCESS;
}