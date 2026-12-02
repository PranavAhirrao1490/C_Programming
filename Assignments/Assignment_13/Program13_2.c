#include<stdio.h>
///////////////////////////////////////////////////
//
//   Function Name    :   CountOOD
//   Input            :   Integer (int iNo)
//   Output           :   none
//   Description      :   counts ood digits in a given numbers 
//   Date             :   24/11/2026
//   Author           :   Pranav Sudhakar Ahirrao
//
///////////////////////////////////////////////////
int CountOOD(int iNo)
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

        if(iDigit %2  != 0)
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

    iRet = CountOOD(iValue);

    printf("%d",iRet);

    return 0;
    

}