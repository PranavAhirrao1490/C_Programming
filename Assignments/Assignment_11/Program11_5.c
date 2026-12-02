#include<stdio.h>

///////////////////////////////////////////////////
//
//   Function Name    :   RangeDisplayRev
//   Input            :   Integer (iStart, iEnd)
//   Output           :   none
//   Description      :   Displays numbers rs in a given range in reverse order
//   Date             :   24/11/2026
//   Author           :   Pranav Sudhakar Ahirrao
//
///////////////////////////////////////////////////


void RangeDisplayRev(int iStart, int iEnd)
{
    int iCnt = 0;
    if(iStart > iEnd)
    {
        printf("Invalid range");
    }
    
        for(iCnt =iEnd ; iCnt >=iStart ; iCnt--)
        {
            printf("%d " ,iCnt);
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

    printf("Enter Starting Pointe");
    scanf("%d",&iValue1);

    printf("Enter Ending Pointe");
    scanf("%d",&iValue2);

    RangeDisplayRev(iValue1, iValue2);

    return 0;


}