#include<stdio.h>
///////////////////////////////////////////////////
//
//   Function Name    :   MultDigits
//   Input            :   Integer (int iNo)
//   Output           :   none
//   Description      :   Multiplies  digits of a given numbers 
//   Date             :   24/11/2026
//   Author           :   Pranav Sudhakar Ahirrao
//
///////////////////////////////////////////////////
int MultDigits(int iNo)
{
    int imult = 1;
    int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }
    while(iNo > 0)
    {
        iDigit = iNo % 10;

        if(iDigit !=0 )
        {
            imult = imult *iDigit;
        }
        iNo = iNo / 10;
    }
    return imult;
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

    iRet = MultDigits(iValue);

    printf("%d",iRet);

    return 0;

}