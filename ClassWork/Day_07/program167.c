#include<stdio.h>
#include<stdlib.h>

int countDigits(int iNo)
{
   
    int icount = 0;
    int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        icount ++;
        
        iNo = iNo / 10;
    }
    return icount;
}
  int main()
{ 
    int ivalue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d",&ivalue);

    iRet = countDigits(ivalue);

    printf("numbar of Digits : %d\n",iRet);

    return EXIT_SUCCESS;
}