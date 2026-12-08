#include<stdio.h>
#include<stdlib.h>

void Display(char *str)            
{
    printf("%s\n",str);
}

int main()
{
    char Arr[] = "Ganesh";

    Display(Arr);    // Display("Jay Ganesh")  / Display(100)

    return EXIT_SUCCESS;
}