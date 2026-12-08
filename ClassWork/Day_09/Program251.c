// space

#include<stdio.h>                 
#include<stdlib.h>
#include<string.h>

int countspaceX(char *str)
{
    int icount = 0;

    while(*str != '\0')
    {
        if(*str ==' ')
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

    iRet = countspaceX(Arr);

    printf("frequency of space : %d\n",iRet);

    return EXIT_SUCCESS;
}