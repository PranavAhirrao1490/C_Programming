#include<stdio.h>
///////////////////////////////////////////////////
//
//   Function Name    :   RangeDisplayEven
//   Input            :   Integer (iStart, iEnd)
//   Output           :   none
//   Description      :   Displays Even numbers in a given range
//   Date             :   24/11/2026
//   Author           :   Pranav Sudhakar Ahirrao
//
///////////////////////////////////////////////////

void RangeDisplayEven(int iStart, int iEnd)
{
    int iCnt = 0;

    if(iStart > iEnd)
    {
        printf("Invalid Range");
    }
    for(iCnt = iStart; iCnt <= iEnd; iCnt++)
    {
        if(iCnt %2 == 0)
        {
        printf("%d ",iCnt);
        }
    }
}

////////////////////////////////////////////////
//  
//  Entry Point of the Application 
//
//////////////////////////////////////////////////

int main()
{
    int iValue1 = 0, iValue2 = 0, iRet = 0;

    printf("Enter Starting Points");
    scanf("%d",&iValue1);

    printf("Enter Ending Points");
    scanf("%d",&iValue2);

    RangeDisplayEven(iValue1, iValue2);

    return 0;
    
    
}