#include<stdio.h>
///////////////////////////////////////////////////
//
//   Function Name    :   DisplayDigit
//   Input            :   Integer (int iNo)
//   Output           :   none
//   Description      :   Display Digit s of a given numbers 
//   Date             :   24/11/2026
//   Author           :   Pranav Sudhakar Ahirrao
//
///////////////////////////////////////////////////


void DisplayDigit(int iNo)
{
    int iDigit = 0;

    if(iNo <0)
    {
        iNo = -iNo;
    }
    while(iNo >0)
    {
        iDigit = iNo % 10;
        printf("%d\n",iDigit);
        iNo = iNo / 10;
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

    printf("Enter number");
    scanf("%d",&iValue);

    DisplayDigit(iValue);

    return 0;
}