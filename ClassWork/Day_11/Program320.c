#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{
    int icnt = 0;

    for(icnt = 0; icnt < iLength; icnt++)          
    {
    printf("%d\n",Arr[icnt]);
    }
    
}
int main()
{
    int Brr[5] = {11,21,51,101,11};      // iteration

    Display(Brr,5);    // Display(100,7)


   return EXIT_SUCCESS;
}