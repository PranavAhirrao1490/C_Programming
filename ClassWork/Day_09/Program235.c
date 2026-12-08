#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
   char Arr[100];  

   printf("Enter String : \n");
   //scanf("%[^'\n']s",Arr);          //  [^'\n]  purn line print honar 
    fgets(Arr,sizeof(Arr),stdin);        // hai 2 gi same aahe

   printf("Enter String is : %s\n",Arr);

    return EXIT_SUCCESS;
}