/*
   ----------------------------------------
             operation ||
   ----------------------------------------
   Result1       Result2        Final Result
   ----------------------------------------
   TRUE            TRUE            TRUE
Short Circuit
   TRUE            FALSE           FALSE
Short Circuit
   FLASE           TRUE            FALSE
   FALSE           FALSE           FALSE

   ----------------------------------------

*/

#include<stdio.h>
#include<stdlib.h>

void CheckDivisible(int ino)
{
    if(((ino % 3)== 0) || ((ino % 5)== 0))
    {
        printf("It is divisible\n");
    }
    else
    {
        printf("It is not divisible\n");
    }
}
int main()
{
    int ivalue = 0;

    printf("Enter number :\n");
    scanf("%d",&ivalue);

    CheckDivisible(ivalue);

    return EXIT_SUCCESS;
}