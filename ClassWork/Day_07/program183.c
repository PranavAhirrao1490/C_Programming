// *    *    *     *     * 
//  1    2    3    4      5    
#include<stdio.h>
#include<stdlib.h>

void pattern(int iNo)
{
     int icnt = 0;

    for(icnt = 1; icnt <= iNo; icnt++)
    {
        printf("%d\t",icnt);

    }
    printf("\n");
    

}
int main()
{  
    int ivalue = 0;

    printf("Enter the frequency : \n");
    scanf("%d",&ivalue);
    pattern(ivalue);
   
    return EXIT_SUCCESS;
}