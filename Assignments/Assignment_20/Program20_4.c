////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Pattern
//  Description   : Accept number of rows and number of columns from user and display pattern (*, #, $).
//  Input         : Integer, Integer
//  Output        : None
//  Author        : Pranav Sudhakar Ahirrao
//  Date          : 9/12/2026
//
////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(i == 1 || i == iRow || j == 1 || j == iCol || i + j == iRow + 1)
            {
                printf("* ");
            }
            else if(i + j < iCol +1)
            {
                printf("# ");
            }
            else
            {
                printf("$ ");
            }
        }
        printf("\n");
    }
}

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &iValue1, &iValue2);

    Pattern(iValue1, iValue2);

    return 0;
}