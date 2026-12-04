// input : 10
//  1 3 5 6 9
#include<stdio.h>
#include<stdlib.h>
int summaition(int ino)
{
    int icnt = 0;
    int isum = 0;

    isum = 1;

    for(icnt = 1; icnt <= ino; icnt++) //shot hand assigment
    {
        isum = isum * icnt;

     
    }
    return isum;
}
int main()
{
    int ivalue = 0;
    int iRet = 0;

    printf("enter the frequnecy :\n");    
    scanf("%d",&ivalue);

   iRet = summaition(ivalue);
   printf("summaition is :%d\n",iRet);

    return EXIT_SUCCESS;
}