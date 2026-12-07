// output : A to Z with ASCII values in decimal, octal and hexadecimal

#include<stdio.h>
#include<stdlib.h>


int main()
{
    int icnt = 0;

    for(icnt = 'A'; icnt <= 'Z'; icnt++)
    {
        printf("%d\t%o\t%x\t%c\n",icnt,icnt,icnt,icnt);
    
    }

    return EXIT_SUCCESS;
}