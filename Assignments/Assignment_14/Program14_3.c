#include<stdio.h>
///////////////////////////////////////////////////
//
//   Function Name    :   NonFact
//   Input            :   Integer (int iNo)
//   Output           :   none
//   Description      :   Displays the non - factors  of  a given number 
//   Date             :   24/11/2026
//   Author           :   Pranav Sudhakar Ahirrao
//
///////////////////////////////////////////////////
void NonFact(int iNo)
{
    int iCnt = 0;
   

    if(iNo < 0)
    {
        iNo = - iNo;
    }
    for(iCnt = 1; iCnt < iNo; iCnt++)
    {
        if(iNo % iCnt !=0)
        {
            printf("%d\t", iCnt);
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
    int iValue = 0;

    printf("Enter Number");
    scanf("%d",&iValue);

    NonFact(iValue);

    return 0;
}