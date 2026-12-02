#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckEven(int ino)
{
    if((ino % 2)== 0)
    {
        return true;
    }
    else
    {
        return false;
    }
}
int main()
    {
        int ivalue = 0;
        bool bRet = false;
        
        printf("Enter Numbar : \n");
        scanf("%d",&ivalue);

        bRet = CheckEven(ivalue);

        if(bRet == true)
        {
            printf("it is Even\n");
        }
        else
        {
            printf("it is odd\n");
        }
    return EXIT_SUCCESS;
}