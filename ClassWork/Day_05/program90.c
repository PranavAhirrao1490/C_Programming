#include<stdio.h>
#include<stdlib.h>

int summation(int ino)
{
     int icnt = 0, isum = 0;

       for(icnt = 1; icnt <= ino; icnt++)
    {
        isum = isum + icnt;
    }
    return isum;

}

int main()
{
    int ivalue = 0, iRet = 0;
   
    printf("Enter number : \n");
    scanf("%d",&ivalue);

    iRet = summation(ivalue);

    printf("summation is : %d\n",iRet);
    
    return EXIT_SUCCESS;

}