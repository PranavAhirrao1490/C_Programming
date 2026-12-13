#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool searchElement(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    bool bFlag = false;

    for(iCnt = iLength -1; iCnt >= 0; iCnt--)
    {
        if(Arr[iCnt]== iNo)  
        {
            bFlag = true;
            break;         // Erly Exit
        }
        
     }
    return bFlag;
    // time Complexity : o(M)
}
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