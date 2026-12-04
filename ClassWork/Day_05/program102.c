#include<stdio.h>
#include<stdlib.h>

void Dispalyfactors(int ino)
{
    int icnt = 0;
    
    printf("Factors of %d are : \n",ino);

    for(icnt = 1; icnt <= ino/2; icnt ++)
    {
        if((ino % icnt)== 0)
        {
            printf("%d\n",icnt);
        }
    }
}

int main()
{
    int ivalue = 0;
   
    printf("Enter number : \n");
    scanf("%d",&ivalue);
   
    Dispalyfactors(ivalue);

    return EXIT_SUCCESS;

}
// Time Comlexity : 0(n/2)