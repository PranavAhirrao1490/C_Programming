#include<stdio.h>
////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Pattern
//  Description   : Accept number of rows and number of columns from user and display below pattern.
//  Input         : Integer, Integer
//  Output        : None
//  Author        : Pranav Sudhakar Ahirrao
//  Date          : 9/12/2026
//
//////////////////////////////////////////////////////////////////////////

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= i; j++)
          
            {
                printf(" *\t");
            }
        printf("\n");
    }
}
int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter Number 0f Rows And Columns");
    scanf("%d %d",&iValue1,&iValue2);

    Pattern(iValue1, iValue2);

    return 0;
}