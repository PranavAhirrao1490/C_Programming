#include<stdio.h>
#include<stdlib.h>

int main()
{
    char sName[30];
    int iAge = 0;
    float fmarks = 0.0f;

    printf("Enter your name :\n");
    scanf("%[^'\n']s",sName);      // Enter remains in input buffer

    fflush(stdin);
    printf("Enter your Age:\n");
    scanf("%d",&iAge);

    printf("Enter your marks:\n");
    scanf("%f",&fmarks);

    printf("Welcome %s\n",sName);
    printf("your Age is :\n",iAge);
    printf("your marks :\n",fmarks);

    return EXIT_SUCCESS;
}

