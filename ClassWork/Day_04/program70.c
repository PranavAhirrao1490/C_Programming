#include<stdio.h>
#include<stdlib.h>

void Dispaly(int iNo)
{
    int icnt = 0;

    for(icnt = 1; icnt <= iNo; icnt++)
    {
        printf("Jay Ganesh....\n");
    }
}
int main()
{
    int ivalue = 0;

    printf("Enter the frequency...\n");
    scanf("%d",&ivalue);

    Dispaly(ivalue);
    
    return EXIT_SUCCESS;
}