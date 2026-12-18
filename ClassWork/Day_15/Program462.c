#include<stdio.h>
#include<stdlib.h>

// itearation using  while loop
void Display()
{
  static int iCnt = 1;

  if(iCnt <= 3)
  {
    printf("*\n");
    iCnt++;
    Display();
   
  }
 
}
int main()
{
    Display();

    printf("End of main\n");

    return EXIT_SUCCESS;
}