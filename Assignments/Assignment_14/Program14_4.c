#include<stdio.h>
///////////////////////////////////////////////////
//
//   Function Name    :   SumNonFact
//   Input            :   Integer (int iNo)
//   Output           :   none
//   Description      :   counts the sum of factors  of  a given number 
//   Date             :   24/11/2026
//   Author           :   Pranav Sudhakar Ahirrao
//
///////////////////////////////////////////////////
int SumNonFact(int iNo)
{
    int iCnt = 0;
    int iSum = 0;

    if(iNo < 0)
    {
        iNo =-iNo;
    }
    for(iCnt = 1; iCnt < iNo; iCnt++)
    {
        if(iNo %iCnt !=0)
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
    int iValue = 0;
    int iRet = 0;

    printf("Enter Number");
    scanf("%d",&iValue);

    iRet = SumNonFact(iValue);

    printf("%d",iRet);

    return 0;
}