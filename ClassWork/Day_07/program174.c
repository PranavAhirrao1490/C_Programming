#include<stdio.h>
#include<stdlib.h>

void CountDigits(int iNo)
{
    int iDigit = 0;
    int Count = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0); 
    {
        iDigit = iNo % 10;

        iCount ++;
        
        iNo = iNo / 10;
    }
    return iCount;
}
void SumDigits(int iNo)
{
    int iDigit = 0;
    int iSum = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0); 
    {
        iDigit = iNo % 10;

        iSum = iSum + iDigit;
        
        iNo = iNo / 10;
    }
    return iSum;
}
float AverageDigit(int iTotal, int ifrequency)
{
    float fAns = 0.0f;

    fAns = (float)iTotal / (float)ifrequency;

    return fAns;
}
int main()
{ 
    int ivalue = 0, Ssum = 0, iCount = 0;
    float fAvg = 0.0f;

    printf("Enter number : \n"); 
    scanf("%d",&ivalue);

    iSum = SumDigits(ivalue);
    iCount = CountDigits(ivalue);
    
    fAvg = AverageDigits(iSum, iCount);
    printf("numnber of digit : %d\n",iCount);
    printf("Summation of digit : %d\n",iSum)
    printf("Average of Digits : %.2f\n",fAvg);

    return EXIT_SUCCESS;
}