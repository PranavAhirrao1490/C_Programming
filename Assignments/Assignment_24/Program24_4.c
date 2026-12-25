#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : LastChar
//  Description   : Returns the 0-based index of the last occurrence of a character
//  Input         : Character Pointer (String), Character
//  Output        : Integer (Last index or -1 if not found)
//  Author        : Pranav Sudhakar Ahirrao
//  Date          : 25/12/2026
//
////////////////////////////////////////////////////////////////////////////////

int LastChar(char *str, char ch)
{
    int iCnt = 0;
    int iPos = -1;

    if(NULL == str)
    {
        return -1;
    }
    while(*str != '\0')
    {
        if(*str == ch)
        {
            iPos = iCnt;
        }
        iCnt++;
        str++;
    }
    return iPos;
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

    iRet = LastChar(arr,cValue);

    printf("character Location is %d",iRet);
    
    return EXIT_SUCCESS;
}
