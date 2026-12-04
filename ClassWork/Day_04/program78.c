// input : 10
//  1 3 5 7 9
#include<stdio.h>
#include<stdlib.h>

void Dispaly(int ino)
{
    int icnt = 0;

    for(icnt = 1; icnt <= ino; icnt+=2) //shot hand assigment
    {
        printf("%d\t",icnt);
     
    }
    printf("\n");
}
int main()
{
    int ivalue = 0;

    printf("enter the frequnecy");    
    scanf("%d",&ivalue);

    Dispaly(ivalue);
    return EXIT_SUCCESS;
}