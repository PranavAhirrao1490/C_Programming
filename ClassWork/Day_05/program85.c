/*
   ----------------------------------------
             operation &&
   ----------------------------------------
   Result1       Result2        Final Result
   ----------------------------------------
   TRUE            TRUE            TRUE
   TRUE            FALSE           FALSE
   FLASE           TRUE            FALSE
Short Circuit
   FALSE           FALSE           FALSE
Shor Circuit
   ----------------------------------------

*/

#include<stdio.h>
#include<stdlib.h>

void CheckDivisible(int ino)
{
    if(((ino % 3)== 0)&& ((ino % 5)== 0))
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