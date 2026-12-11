#include<stdio.h>
#include<stdlib.h>

void Display(int ptr[])            // static code
{
    int icnt = 0;

    for(icnt = 0; icnt <7; icnt++)          
    {
    printf("%d\n",*(ptr + icnt));
    }
    
}
int main()
{
    int Arr[7] = {11,21,51,101,11,121,151};      // iteration

    
    Display(Arr);    // Display(100)


   return EXIT_SUCCESS;
}