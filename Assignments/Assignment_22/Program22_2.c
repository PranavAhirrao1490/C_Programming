////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Pattern
//  Description   : Accept number and display numbers in reverse order separated by '#'
//  Input         : Integer
//  Output        : None
//  Author        : Pranav Sudhakar Ahirrao
//  Date          : 09/12/2026
//
////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>

void Pattern(int iNo)
{
    int i = 0;

    for(i = iNo; i >=1; i--)
    {
        printf("%d # ", i);
    }
    printf("\n");
}
int main()
{
    int iValue = 0;

    printf("Enter Number of Elements");
    scanf("%d",&iValue);

    Pattern(iValue);

    return 0;
}