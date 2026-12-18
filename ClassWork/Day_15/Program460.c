#include<stdio.h>
#include<stdlib.h>

// itearation using  while loop
void Display()
{
  static int iCnt = 1; // Issue  resolved due  to static storage class
    
  if(iCnt <= 3)
  {
    printf("Jay Ganesh\n");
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