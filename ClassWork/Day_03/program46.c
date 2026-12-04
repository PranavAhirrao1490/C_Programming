#include<stdio.h>
#include<stdlib.h>

float Average(int ino1, int ino2, int ino3)
{
    float fAns = 0.0f;

        //  typecasting
    fAns = ((float)ino1 + (float)ino2) + (float)(ino3) / 3.0f;

    return fAns;
}
int main()
{
    int ivalue1 = 0, ivalue2 = 0, ivalue3 = 0;
    float fresult = 0.0f;

    
    
    printf("Enter first number : \n");
    scanf("%d",&ivalue1);

    printf("Enter second number : \n");
    scanf("%d",&ivalue2);

    printf("Enter 3rd number:\n");
    scanf("%d",&ivalue3);

    fresult = Average (ivalue1, ivalue2, ivalue3);

    printf("Average number is%f",fresult);

    return EXIT_SUCCESS;
}