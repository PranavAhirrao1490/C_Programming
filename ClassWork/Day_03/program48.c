#include<stdio.h>
#include<stdlib.h>

int maximum(int ino1, int ino2, int ino3)
{
  if((ino2 > ino1) || (ino1 > ino3)) 
  {
    return ino1;
  }  
  else if((ino2 > ino1) || (ino1 > ino3))
  {
        return ino2;

  }
  else if((ino3 > ino2)|| (ino1 > ino3))
  {
    return ino3;
  }
  else
  {
    return ino3;
  }
}
int main()
{
    int ivalue1 = 0, ivalue2 = 0, ivalue3 = 0;
    int iresult = 0;

    
    
    printf("Enter first number : \n");
    scanf("%d",&ivalue1);

    printf("Enter second number : \n");
    scanf("%d",ivalue2);

    printf("Enter 3rd number:\n");
    scanf("%d",ivalue3);

    iresult = maximum(ivalue1, ivalue2, ivalue3);

    printf("maximum is :%d\n",iresult);

    return EXIT_SUCCESS;
}