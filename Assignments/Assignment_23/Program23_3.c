#include<stdio.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : strtogglex
//  Description   : Toggles the case of each alphabet character in a string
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
        if((*str >= 'A')&&(*str <= 'Z'))
        {
            *str = *str + 32;
        }
        else if((*str >= 'a')&&(*str <= 'z'))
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

    return 0;

}