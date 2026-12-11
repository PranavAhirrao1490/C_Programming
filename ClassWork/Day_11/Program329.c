#include<stdio.h>
#include<stdlib.h> 

float Avrage(int Arr[], int iLength)
{
    int icnt = 0;
    int iSum = 0;

    for(icnt = 0; icnt < iLength; icnt++)          
    {
      iSum = iSum + Arr[icnt];
    }
    return iSum/iLength;
    
    
}

int Summation(int Arr[], int iLength)
{
    int icnt = 0;
    int iSum = 0;
    int iRet = 0;
    float fRet = 0.0f;

    for(icnt = 0; icnt < iLength; icnt++)          
    {
      iSum = iSum + Arr[icnt];
    }
    return (float)(iSum/iLength);
    
    
}

int main()
{
    int *ptr = NULL;
    int isize = 0, icnt = 0; 
    int iRet = 0;

    printf("Enter number of elements you want : \n");
    scanf("%d",&isize);

    // step 1 : Allocate the memory    
     ptr = (int *)malloc(sizeof(int)* isize);
          

    //step 2 : use the memory
    printf("Enter the elements :\n");
    for(icnt = 0; icnt < isize; icnt++)
    {
        scanf("%d",&ptr[icnt]);
    }

    iRet = Summation(ptr,isize);

    printf("Addition eleemts : %d\n",iRet);

    iRet = Avrage(ptr, isize);
    printf("Avrage is : %f\n",iRet);
    // step 3 : free the memory
    free(ptr);
    
   return EXIT_SUCCESS;
}