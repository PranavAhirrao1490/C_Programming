#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool searchElement(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt]== iNo)  
        {
            return true;       // Bad programmimg practice
        }
        return false;            

    }
    if(iCnt == iLength)
    {
        return false;
    }
    else
    {
        return true;
    }


    return true;
    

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