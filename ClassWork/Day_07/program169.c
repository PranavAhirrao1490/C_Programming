#include<stdio.h>
#include<stdlib.h>

float AverageDigits(int iNo)
{
    int iDigit = 0, isum = 0, icount = 0;
    float fAve;

    if(iNo < 0)
    {
        iNo = -iNo;
    }
    while(iNo != 0)
    {
        iDigit = iNO % 10;
        isum = isum + iDigit;
        icount++;
        iNo = iNo / 10;
    }
    fAvg = isum / icount; // need of type casting
    return fAvg;
}
int main()
{ 
    int ivalue = 0;
    float iRet = 0;

    printf("Enter number : \n");
    scanf("%d",&ivalue);

    fRet = AverageDigits(ivalue);

    printf("Average of Digits : %f\n",fRet);

    return EXIT_SUCCESS;
}