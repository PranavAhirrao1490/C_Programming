#include<stdio.h>
///////////////////////////////////////////////////
//
//   Function Name    :   FactDiff
//   Input            :   Integer (int iNo)
//   Output           :   none
//   Description      :   Counts sum of even  factors  and  the sum of  odd factors 
//   Date             :   24/11/2026
//   Author           :   Pranav Sudhakar Ahirrao
//
///////////////////////////////////////////////////
int SumDiff(int iNo)
{
    int iCnt = 0;
    int iSumFact = 0;
    int iSumNonFact = 0;
    

    if(iNo < 0)
    {
        iNo =-iNo;
    }
    for(iCnt = 1;iCnt < iNo; iCnt++)
    {
        if(iNo % iCnt ==0)
        {
            iSumFact = iSumFact + iCnt;
        }
        else
        {
            iSumNonFact = iSumNonFact + iCnt;
        }
        
    }
    return iSumFact - iSumNonFact;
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

    iRet = SumDiff(iValue);

    printf("%d",iRet);

    return 0;
}