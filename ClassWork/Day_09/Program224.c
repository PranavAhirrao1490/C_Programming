/*
     iRow = 4
     Icoumns = 4

    input   4
    output  4

    $   *   *   *
    $   #   *   * 
    $   $   #   *
    $   $   $   #

    
*/
#include<stdio.h>
#include<stdlib.h>

void Pattern(int irow, int icolums)
{
      int i = 0, j = 0;

      if(irow != icolums)
      {
        printf("invalid input");
        return;
      }
      
    for(i = 1; i <=irow; i++)
    {
        
        for(j = 1; j <= icolums; j++)
        {
            if(i == j)               // Diagonal
            {
                printf("#\t");
            }
            else if(i> j)  // Lower tranigle
            {
                printf("$\t");
            }
            else
            {
                printf("*\t",j);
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