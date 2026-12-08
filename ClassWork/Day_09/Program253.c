 // count of occurenes of a,b,c,d

#include<stdio.h>                 
#include<stdlib.h>
#include<string.h>

int countX(char *str)
{
    int icount = 0;

    while(*str != '\0')
    {
        if(*str ==97 || *str ==98|| *str == 99 || *str == 100)            //  eka check kar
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

    iRet = countX(Arr);

    printf("frequency o : %d\n",iRet);

    return EXIT_SUCCESS;
}