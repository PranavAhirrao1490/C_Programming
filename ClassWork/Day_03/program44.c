#include<stdio.h>
#include<stdlib.h>

float Average(int ino1, int ino2)
{
    float fAns = 0.0f;

    fAns = (ino1 + ino2)  / 2;

    return fAns;
}
int main()
{
    int ivalue1 = 0, ivalue2 = 0, iresult = 0;
    float fresult = 0.0f;

    
    
    printf("Enter first number : \n");
    scanf("%d",&ivalue1);

    printf("Enter second number : \n");
    scanf("%d",&ivalue2);

   

    fresult = Average (ivalue1, ivalue2);

    printf("Average number is:%f\n",fresult);

    return EXIT_SUCCESS;
}