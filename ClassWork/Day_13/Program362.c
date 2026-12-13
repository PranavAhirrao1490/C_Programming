#include<stdio.h>
#include<stdlib.h>    // output 3

int EvenCount(int Arr[], int iLength)
{
    int iCnt = 0,iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] %2) !=0)
        {
            iCount++; 
        }
        return iCount;
    }
    

}
int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0;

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

    iRet = EvenCount(ptr,iSize);

    printf("Number of Even elements are : %d\n",iRet);

    free(ptr);


    return EXIT_SUCCESS;
}