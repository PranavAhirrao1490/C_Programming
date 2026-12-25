#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : ChkChar
//  Description   : Checks whether a given character is present in the string
//  Input         : Character Pointer (String), Character
//  Output        : BOOL (TRUE if found, FALSE otherwise)
//  Author        : Pranav Sudhakar Ahirrao
//  Date          : 25/12/2026
//
////////////////////////////////////////////////////////////////////////////////

#define True 1
#define False 0

typedef int BOOL;

BOOL ChkChar(char *str,char ch)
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
    if(iCnt > 0)
    {
        return True;
    }
    else 
    {
        return False;
    }    
}
int main()
{
    char arr[20];
    char cValue;

    BOOL bRet = False;

    printf("Enter Number");
    scanf("%[^\n]s",arr);

    printf("Enter the character");
    scanf(" %c",&cValue);

    bRet = ChkChar(arr,cValue);

    if(bRet == True)
    {
        printf("Character found");
    }
    else
    {
        printf("character not found");
    }
    return EXIT_SUCCESS;
}