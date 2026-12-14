//time complexity n by 2

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPallindrome(int Arr[], int iLength )
{
    

    int  Start = 0, End = 0;
    bool bFlag = false;

    Start = 0;
    End = iLength-1;
    while(Start < End)
    {   
        if(Arr[Start] != Arr[End])
        {
            bFlag = false;
            End++;
        }
    
    return bFlag;
    }
    
}
 
int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));
    if(NULL == ptr)
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }
    
    if(CheckPallindrome(ptr,iSize))                 // if(true)/if(false)
    if(CheckPallindrome(ptr,iSize))                 // if(true)/if(false)
    {
        printf("Array is Pallindrome\n");
    }
    else
    {
        
        printf("Array is not Pallindrome\n");

    }
   
    free(ptr);

    return EXIT_SUCCESS;
}