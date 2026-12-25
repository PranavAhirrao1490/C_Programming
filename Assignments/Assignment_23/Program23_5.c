#include<stdio.h>
#include <stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : CountWhite
//  Description   : Counts the total number of white space  characters in a string
//  Input         : Character Pointer (String)
//  Output        : None
//  Author        : Pranav Sudhakar Ahirrao
//  Date          : 25/12/2026
//
////////////////////////////////////////////////////////////////////////////////


int CountWhite(char *str)
{
    int iCnt = 0;

    if(NULL == str)
    {
        return 0;
    }
    while(*str != '\0')
    {
        if(*str == ' ')
        {
            iCnt++;
        }
        str++;
        
    }
    return iCnt;
    
}
int main()
{
    char arr[20] = {'\0'};
    int iRet = 0;

    printf("Enter String");
    scanf("%[^'\n]s",arr);

    iRet = CountWhite(arr);

    printf("Number of white spaces : %d\n",iRet);

    return EXIT_SUCCESS;

}