#include<stdio.h>
#include<stdlib.h>

float AverageDigits(int iNo)
{
    int iSum = 0;
    int iDigit = 0;
    float fAvg= 0.0f;
    int icnt = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }
    /*while(iNo != 0)
    {
        iAverage = iNo % 10;

        iAverage ++; 

        iNo / iNo = 
    }*/

    return fAvg;
}

int main()
{ 
    int ivalue = 0;
    float fRet = 0.0f;

    printf("Enter number : \n");
    scanf("%d",&ivalue);

    fRet = AverageDigits(ivalue);

    printf("Average of Digits : %f\n",fRet);

    return EXIT_SUCCESS;
}