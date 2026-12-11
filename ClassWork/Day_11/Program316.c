#include<stdio.h>
#include<stdlib.h>

void Display(int ptr[])
{
    int icnt = 0;

    for(icnt = 0; icnt<5; icnt++)          // iteration
    {
    printf("%d\n",ptr[icnt]);
    }
    
}
int main()
{
    int Arr[5] = {11,21,51};

    
    Display(Arr);    // Display(100)


   return EXIT_SUCCESS;
}