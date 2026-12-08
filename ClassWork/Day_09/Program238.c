// count karayaala int icount ghetal count karayach aahe mhanun  icount++;


#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    int icount = 0;

   char Arr[20] = "Jay Ganesh";
   
   char *ptr = NULL;

    ptr = &(Arr[0]);
                        
    while(*ptr != '\0')
    {
      
        ptr++;
        icount++;
    }
    printf("Length of string is : %d\n",icount);
   
    return EXIT_SUCCESS;
}