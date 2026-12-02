#include<stdio.h>
///////////////////////////////////////////////////
//
//   Function Name    :   CountFour
//   Input            :   Integer (int iNo)
//   Output           :   none
//   Description      :   Counts occurrences of the digit 4 in a given number
//   Date             :   24/11/2026
//   Author           :   Pranav Sudhakar Ahirrao
//
///////////////////////////////////////////////////


int CountFour(int iNo)
{
    int iCnt = 0;
    int iDigit = 0;
    
    if(iNo < 0)
    {
        iNo = -iNo;
    }
    while(iNo > 0)
    {
        iDigit = iNo % 10;

            if(iDigit == 4)
            {
                iCnt++;
            }
            iNo = iNo / 10;
        }
    
    return iCnt;
}

////////////////////////////////////////////////
//  
//  Entry Point of the Application 
//
//////////////////////////////////////////////////

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter Number");
    scanf("%d",&iValue);

    iRet = CountFour(iValue);

    printf("%d",iRet);

    return 0;
}