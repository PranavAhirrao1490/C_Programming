/*
    input :         4
    output :       -4     -3    -2   -1   -0           0         1            2          3     4
*/
#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    int icnt = 0;

    for(icnt = -iNo; icnt <= 0; icnt++)       //O(N)  order of N
    {
        printf("%d\t",icnt);
    }
    
    for(icnt = 1; icnt <=iNo;icnt++)        // O(N)         
    {
        printf("%d\t",icnt);
    }
    printf("\n");

}

// Time complexity : 0(2N)
int main()
{
    int iValue = 0;


    printf("Enter The Value : \n");
    scanf("%d",&iValue);


    Pattern(iValue);


    return EXIT_SUCCESS;
}