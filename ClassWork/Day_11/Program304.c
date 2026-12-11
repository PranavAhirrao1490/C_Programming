#include<stdio.h>
#include<stdlib.h>

int main()
{
    int Arr[4] = {0};  // local array {0} // static array
    int icnt = 0;

    printf("Enter the elements of array : \n");

    for(icnt = 0; icnt < 4; icnt++)
    {
    scanf("%d",&Arr[0]);
    }

    printf("Elements of the array are : \n");

    for(icnt = 0; icnt < 4; icnt++)
    { 
    printf("%d\n",Arr[icnt]);
    }
    return EXIT_SUCCESS;
}