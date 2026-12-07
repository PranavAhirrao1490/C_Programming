/*
input   4
output  * * * *
        * * * *
        * * * *
*/
#include<stdio.h>
#include<stdlib.h>

void Pattern()
{
      int icnt = 0;

    for(icnt = 1; icnt <= 4; icnt++)
    {
        printf("*\t");
    }
    printf("\n");
    
     for(icnt = 1; icnt <= 4; icnt++)
    {
        printf("*\t");
    }
    printf("\n");
    
     for(icnt = 1; icnt <= 4; icnt++)
    {
        printf("*\t");
    }
    printf("\n");
        
}


int main()
{
    Pattern();

    
    
    return EXIT_SUCCESS;
}