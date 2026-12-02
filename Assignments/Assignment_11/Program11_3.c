#include<stdio.h>
///////////////////////////////////////////////////
//
//   Function Name    :   RangeSum
//   Input            :   Integer (iStart, iEnd)
//   Output           :   Integar (iSum)
//   Description      :   Calculates sum of numbers in a given range
//   Date             :   24/11/2026
//   Author           :   Pranav Sudhakar Ahirrao
//
///////////////////////////////////////////////////

int RangeSum(int iStart, int iEnd)
{
    int iCnt = 0, iSum = 0;

    if(iStart > iEnd ||  iEnd < 0)
    {
        printf("Envalid Range");
        return 0;
    }
    for(iCnt = iStart; iCnt <= iEnd; iCnt++)
    {
        if(iCnt != 0)
        {
            iSum = iSum + iCnt;
        }
        
    }
    return iSum;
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

    iRet = RangeSum(iValue1, iValue2);

    printf("Addition is %d",iRet);

    return 0;
}