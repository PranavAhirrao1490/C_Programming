#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

// Bi-Directional search

bool searchElement(int Arr[], int iLength, int iNo)
{
    int iStart = 0, iEnd = 0;
    bool bFlag = false;

    iStart = 0;
    iEnd = iLength -1;

    while(iStart <= iEnd)  
    {              
     if((Arr[iStart] == iNo) || (Arr[iEnd]  ==iNo))
     {
        bFlag = true;
        break;  // Erly Exit
     }
     iStart++;
     iEnd--;
     }
     return bFlag;
}
// time Comlexity : o(n/2)-> worst
int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0,iValue = 0;
    bool bRet = false;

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

    bRet = searchElement(ptr,iSize,iValue);

    if(bRet == true)

    {
        printf("Elements is present\n");
    }
    else
    {
        printf("There is no such element\n");
    }

    free(ptr);


    return EXIT_SUCCESS;
}