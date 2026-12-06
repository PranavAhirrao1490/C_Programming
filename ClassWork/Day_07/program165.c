#include<stdio.h>
#include<stdlib.h>

void DisplayDigits(int iNo)
{
    int iDigit = 0;
    int iCnt = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        
        if((iDigit %2) == 0)
        {
        printf("%d\n",iDigit);
        }
        else
        {
            printf("odd : %d\n",iDigit);
        }
        iNo = iNo / 10;
    }
}
  int main()
{ 
    int ivalue = 0;
    printf("Enter number : \n");
    scanf("%d",&ivalue);

    DisplayDigits(ivalue);

    return EXIT_SUCCESS;
}