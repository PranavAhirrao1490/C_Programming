#include<stdio.h>
#include<stdlib.h>

void Display(int *ptr)
{
    printf("%d\n",ptr);
}
int main()
{
    int Arr[5] = {10,20,30,40,50};

    printf("%d\n",Arr);
    Display(Arr);    // Display(100);   100  ha addaress aahe


   return EXIT_SUCCESS;
}