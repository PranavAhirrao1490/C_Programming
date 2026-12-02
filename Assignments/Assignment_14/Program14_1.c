#include<stdio.h>
///////////////////////////////////////////////////
//
//   Function Name    :   MultFact
//   Input            :   Integer (int iNo)
//   Output           :   none
//   Description      :   calculates the product of all factors  of  a given number 
//   Date             :   24/11/2026
//   Author           :   Pranav Sudhakar Ahirrao
//
///////////////////////////////////////////////////
int MultFact(int iNo)
{
    int iCnt = 0;
    int imult = 1;

    if(iNo < 0)
    {
        iNo =-iNo;
    }
    
    for(iCnt = 1; iCnt <= iNo/2; iCnt++)
        {
            if(iNo % iCnt ==0 )
            {
            imult = imult * iCnt;
            }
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

    iRet = MultFact(iValue);

    printf("%d",iRet);

    return 0;

}