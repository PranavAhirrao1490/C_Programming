#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : CountChar
//  Description   : Counts the frequency of a specific character in a string
//  Input         : Character Pointer (String), Character
//  Output        : Integer (Frequency count)
//  Author        : Pranav Sudhakar Ahirrao
//  Date          : 25/12/2026
//
////////////////////////////////////////////////////////////////////////////////

int CountChar(char *str, char ch)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        if(*str == ch)
        {
            iCnt++;
        }
        str++;
    }
    return iCnt;
}

int main()
{
    char arr[20];
    char cValue;
    int iRet = 0;

    printf("Enter Number");
    scanf("%[^\n]s",arr);

    printf("Enter the character");
    scanf(" %c",&cValue);

    iRet = CountChar(arr,cValue);

    printf("character frequency is %d",iRet);
    
    return EXIT_SUCCESS;
}
