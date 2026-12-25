#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : FirstChar
//  Description   : Returns the 0-based index of the first occurrence of a character
//  Input         : Character Pointer (String), Character
//  Output        : Integer (First index or -1 if not found)
//  Author        : Pranav Sudhakar Ahirrao
//  Date          : 25/12/2026
//
////////////////////////////////////////////////////////////////////////////////

int FirstChar(char *str, char ch)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        if(*str == ch)
        {
            return iCnt;
        }
        iCnt++;
        str++;
    }
    return -1;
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

    iRet = FirstChar(arr,cValue);

    printf("character Location is %d",iRet);
    
    return EXIT_SUCCESS;
}
