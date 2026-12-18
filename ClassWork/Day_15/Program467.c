#include<stdio.h>
#include<stdlib.h>

//  input 4
// output  24 (1*2*3*4)

int Factorail(int iNo)
{
  int iCnt = 0;
  int iSum = 1;
  
  iCnt = 1;

  while(iCnt <= iNo)
  {
    iSum = iSum * iCnt;
    iCnt++;
  }
  return iSum;
}

int main()
{
  int iValue = 0;
  int iRet = 0;

  printf("Enter the frequency : \n");
  scanf("%d",&iValue);

  iRet = Factorail(iValue);

  printf(" Factoril is : %d\n",iRet);

  return EXIT_SUCCESS;
}