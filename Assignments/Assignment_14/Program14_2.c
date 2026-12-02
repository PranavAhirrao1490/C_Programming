#include<stdio.h>
///////////////////////////////////////////////////
//
//   Function Name    :   FactRev
//   Input            :   Integer (int iNo)
//   Output           :   none
//   Description      :   Displays the factors  of  a given number in reverse order
//   Date             :   24/11/2026
//   Author           :   Pranav Sudhakar Ahirrao
//
///////////////////////////////////////////////////
void FactRev(int iNo)
{
    int iCnt = 0;
    int iFact = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }
    for(iCnt = iNo/2; iCnt >=1; iCnt--)
    {
        if(iNo %2 == 0)
        {
            printf("%d\t",iCnt);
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

    FactRev(iValue);

    return 0;
}