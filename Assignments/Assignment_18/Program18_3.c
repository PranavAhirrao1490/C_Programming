#include<stdio.h>
////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Pattern
//  Description   : Accept number of rows and columns from user and display below pattern.
//  Input         : Integer, Integer
//  Output        : None
//  Author        : Pranav Sudhakar Ahirrao
//  Date          : 30/11/2026
//
//////////////////////////////////////////////////////////////////////////

void Pattern(int iRow, int iCol)
{
    int i= 0 , j = 0;

    for(i = 0;i <= iRow; i++)
    {
        for(j = 0; j<= iCol; j++)
        {
            if(i==j)
            {
                printf("$\t");
            }
            else
            {
                printf("*\t");
            }

        }
        printf("\n");
    }
}
////////////////////////////////////////////////
//  
//  Entry Point of the Application 
//
//////////////////////////////////////////////////
int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter number if rows and columns");
    scanf("%d %d",&iValue1,&iValue2);

    Pattern(iValue1,iValue2);

    return 0;


}