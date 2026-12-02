#include<stdio.h>
///////////////////////////////////////////////////
//
//   Function Name    :   Count
//   Input            :   Integer (int iNo)
//   Output           :   none
//   Description      :   Counts occurences of digits less than 6 in a given number
//   Date             :   24/11/2026
//   Author           :   Pranav Sudhakar Ahirrao
//
///////////////////////////////////////////////////

int Count(int iNo)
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

        if(iDigit < 6)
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

    iRet = Count(iValue);

    printf("%d",iRet);

    return 0;
}