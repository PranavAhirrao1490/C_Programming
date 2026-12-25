#include<stdio.h>
#include <stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : strlwrx
//  Description   : Converts all lowercase characters in a string to uppercase
//  Input         : Character Pointer (String)
//  Output        : None
//  Author        : Pranav Sudhakar Ahirrao
//  Date          : 25/12/2026
//
////////////////////////////////////////////////////////////////////////////////

void strlwrx(char *str)
{
    if(NULL == str)
    {
        return;
    }
    while(*str != '\0')
    {
       if((*str >= 'a')&&(*str <= 'z'))
       {
            *str = *str - 32;
       }
       str++;
    }
    
}
int main()
{
    char arr[20] = {'\0'};

    printf("Enter String");
    scanf("%[^'\n]s",arr);

    strlwrx(arr);

    printf("Modified string is %s",arr);

    return EXIT_SUCCESS;

}