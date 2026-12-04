// input : 4
//  1 3 5 6 9
#include<stdio.h>
#include<stdlib.h>

void Dispaly(int ino)
{
    int icnt = 0;

    for(icnt = 1; icnt <= ino; icnt = icnt +2)
    {
        printf("%d\t",icnt);
       
    }
    printf("\n");
}
int main()
{
    int ivalue = 0;

    printf("Enter the frequency");
    scanf("%d",&ivalue);

    Dispaly(ivalue);
    return EXIT_SUCCESS;
}