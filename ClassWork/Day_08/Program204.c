/*
    input :        5
    output :       a    b     c    d    e  
*/
#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    int icnt = 0;
    char ch = '\0';

    ch = 'a';

    for(icnt = 1,ch = 'a'; icnt <= iNo; icnt++,ch++)
    {
        printf("%c\t",ch);
        
    }

    printf("\n");
    
}

int main()
{
    int iValue = 0;


    printf("Enter The Value : \n");
    scanf("%d",&iValue);


    Pattern(iValue);


    return EXIT_SUCCESS;
}