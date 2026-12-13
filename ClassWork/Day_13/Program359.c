#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

    printf("Enter Number Elements : \n");
    scanf("%d",&iSize);

    // allcate the memeory
    ptr = (int*)malloc(iSize * sizeof(int));
    if(ptr = NULL)  // issue insine opertaor
     {
        printf("Errorn: unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the Elements : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    // funcation call

    free(ptr);


    return EXIT_SUCCESS;
}