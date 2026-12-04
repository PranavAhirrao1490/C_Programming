// input : 4
//  4321
#include<stdio.h>
#include<stdlib.h>

void Dispaly(int ino)
{
    int icnt = 0;

    for(icnt = ino; icnt >= 1; icnt--)
    {
        printf("%d\t",icnt);
    }
    printf("\n");
}
int main()
{
    int ivalue = 0;

    printf("Enter the frequency :\n");
    scanf("%d",&ivalue);

    Dispaly(ivalue);
    return EXIT_SUCCESS;
}