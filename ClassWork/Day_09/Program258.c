// captial letters kiti aahet te samjel;
#include<stdio.h>                 
#include<stdlib.h>
#include<string.h>

int countCapitalX(char *str)
{
    int icount = 0;

    while(*str != '\0')
    {
        if(*str >= 'A' && *str<= 'Z' )                
        {
          icount++;
        }
        str++;                           
    }

    return icount;           
}

 
int main()
{  
    char Arr[100] = {'\0'};                      
    int iRet = 0;


    printf("Enter string : \n");
    scanf("%[^'\n']s",Arr);

    iRet = countCapitalX(Arr);

    printf("frequency of Capital letters  : %d\n",iRet);

    return EXIT_SUCCESS;
}