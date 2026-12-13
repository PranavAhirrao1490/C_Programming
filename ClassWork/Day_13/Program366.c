#include<stdio.h>
#include<stdlib.h>

int CountFrequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0,iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt]==iNo)  //dyanamic
        {
            iCount++;
        }

    }
    return iCount;
    

}
int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0,iRet = 0,iValue = 0;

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

    printf("Enter the number that you want to search \n");
    scanf("%d",&iValue);

    iRet = CountFrequency(ptr,iSize,iValue);

    printf("Frequency is : %d\n",iRet);
    

    free(ptr);


    return EXIT_SUCCESS;
}