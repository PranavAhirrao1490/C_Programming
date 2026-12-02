#include<stdio.h>

///////////////////////////////////////////////////
//
//   Function Name    :   RangeDisplay
//   Input            :   Integer (iStart, iEnd)
//   Output           :   none
//   Description      :   Displays number rs in a given range
//   Date             :   24/11/2026
//   Author           :   Pranav Sudhakar Ahirrao
//
///////////////////////////////////////////////////

void RangeDisplay(int iStart, int iEnd)
{
    int iCnt = 0;

    if(iStart > iEnd)
    {
        printf("Invalid Range");
    }
    for(iCnt = iStart; iCnt<=iEnd; iCnt++)
    {
        printf("%d ",iCnt);
    }
}

////////////////////////////////////////////////
//  
//  Entry Point of the Application 
//
//////////////////////////////////////////////////

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter Starting point");
    scanf("%d",&iValue1);

    printf("Enter Ending Point");
    scanf("%d",&iValue2);

    RangeDisplay(iValue1, iValue2);

    return 0;
}