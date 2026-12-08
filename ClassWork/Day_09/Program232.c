#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char Arr[20] = "Ganesh Pune";  // length made \0 mosala jat nahi 
    
    printf("%s\n",Arr);

    printf("size of Arrays is : %d\n",sizeof(Arr));

    printf("Length of string is : %d",strlen(Arr));

    return EXIT_SUCCESS;
}