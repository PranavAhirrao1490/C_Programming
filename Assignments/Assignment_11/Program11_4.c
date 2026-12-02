#include<stdio.h>
///////////////////////////////////////////////////
//
//   Function Name    :   RangeSumEven
//   Input            :   Integer (iStart, iEnd)
//   Output           :   Integar (iSum)
//   Description      :   Calculates sum of Even numbers in a given range
//   Date             :   24/11/2026
//   Author           :   Pranav Sudhakar Ahirrao
//
///////////////////////////////////////////////////


int RangeSumEven(int iStart, int iEnd)
{
    int iCnt = 0, iSum = 0;

    if(iStart > iEnd)
    {
        printf("Envalid range");
        return 0;
    }
    for(iCnt = iStart; iCnt<= iEnd ; iCnt ++)
    {
        if(iCnt %2 == 0)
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

    printf("Enter Stating Pointe");
    scanf("%d",&iValue1);

    printf("Enter Ending Pointes");
    scanf("%d",&iValue2);

    iRet = RangeSumEven(iValue1, iValue2);

    printf("Addition is %d",iRet);

    return 0;
}