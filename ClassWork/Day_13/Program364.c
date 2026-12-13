#include<stdio.h>
#include<stdlib.h>

void EvenoddCount(int Arr[], int iLength)
{
    int iCnt = 0,iCountEven = 0, iCountodd = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) ==0)
        {
            iCountEven++;
        }
        else
        {
            iCountodd++;

        }
        printf("Number of even elements : %d, odd elemets : %d\n",iCountEven,iCountodd);
    }
    

}
int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

    printf("Enter Number Elements : \n");
    scanf("%d",&iSize);

    // allcate the memeory
    ptr = (int*)malloc(iSize * sizeof(int));
    if(NULL == ptr)  
     {
        printf("Errorn: unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the Elements : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    EvenoddCount(ptr,iSize);

    

    free(ptr);


    return EXIT_SUCCESS;
}