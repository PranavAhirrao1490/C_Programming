// output : A to Z with ASCII values in decimal, octal and hexadecimal

#include<stdio.h>
#include<stdlib.h>


int main()
{
    int icnt = 0;

    for(icnt = 65;icnt <= 90; icnt++)
    {
        printf("%d\t%o\tx\tc\n",icnt,icnt,icnt,icnt);
    }



    return EXIT_SUCCESS;
}