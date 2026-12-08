/*
     iRow = 4
     Icoumns = 4

    input   4
    output  4

     A   A   A   A
     A   A   A   A
     A   A   A   A
     A   A   A   A
*/
#include<stdio.h>
#include<stdlib.h>

void Pattern(int irow, int icolums)
{
      int i = 0, j = 0;
      char ch = '\0';

    for(i = 1; i <=irow; i++)
    {
        ch = 'A';
        for(j = 1; j <= icolums; j++)
        {
            if((j % 2)== 0)
            {
                printf("A\t");
            }
            else
            {
                printf("A\t");
            }
        }
        printf("\n\n");
    }   
        
}


int main()
{
    int ivalue1 = 0, ivalue2 = 0;

    printf("Enter number of rows : \n");
    scanf("%d",&ivalue1);

    printf("Enter number of columns : \n");
    scanf("%d",&ivalue2);

    
    
    Pattern(ivalue1, ivalue2);


    return EXIT_SUCCESS;
}