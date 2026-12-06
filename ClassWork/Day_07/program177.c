// 8998
// 14341
// 7007

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int Checkpallindrome(int iNo)
{
    int iDigit = 0, iRev = 0;
    int iTemp = 0;

    iTemp = iNo;


    while(iNo != 0)
    {
        iDigit = iNo %  10;
        iRev = (iRev * 10) + iDigit;

        iNo = iNo / 10;
    }

    if(iRev == iTemp)              // issue solved
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int ivalue = 0;
    bool bRet = false;

    printf("Enter number : \n");
    scanf("%d",&ivalue);

   bRet = Checkpallindrome(ivalue);

   if(bRet == true)
   {
    printf("number is pallindrome\n");
   }
   else
   {
    printf("number not pallindrome\n");
   
   }
    return EXIT_SUCCESS;
}