/*
    step 1 : Undesrtand the problem statement
    step 2 : Write the algithm
    step 3 : Decide the programming language 
    step 4 : Write the program
    step 5 : Test the program

*/
////////////////////////////////////////////////////
////////
//  
//  Step 1 : Undesratand the program statement
//  User is going to enter any 2 integers
//  And we have to perfom addition 
//
////////////////////////////////////////////////////
///////
//  Step 2 : Write the algithm
/*
    START 
    Accept first number as no1
    Accept second number as no2
    Create the variable as Ans to store the result
    perform the addition and store into Ans 
    Display the result from Ans 
    END 
*/
////////////////////////////////////////////////////
////////

////////////////////////////////////////////////////
////////
//
//  Step 3 : Decide the programming  language 
//  We select c programming 
////////////////////////////////////////////////////
////////
//
// step 4 : write the program
//
////////////////////////////////////////////////////
////////
//
//  Entry point
// 
////////////////////////////////////////////////////
////////

#include<stdio.h>
int Addition( 
               int iNo1,    // first input
               int iNo2     // second input
            )
{
    int iAns = 0;

    iAns = iNo1 + iNo2;     // Business logic
    return iAns;
}
////////////////////////////////////////////////////
////////
//
//      Entry point of the application
//
////////////////////////////////////////////////////
////////
int main()
{
    int ivalue1 = 0, ivalue2 = 0  , iresult = 0 ;

    printf("Enter fisrt number : \n");
    scanf("%d",&ivalue1);

    printf("Enter second number : \n");
    scanf("%d",&ivalue2);

    iresult = Addition (ivalue1 , ivalue2);  // Business logic

    printf("Addition is : %d\n",iresult);
     
    Return EXIT_SUCCESS;
}

////////////////////////////////////////////////////
////////
//  Step 5 : Test the program
// 
//   Tested test cases
//-------------------------------------------------
--------
//     input1        input2       output
//-------------------------------------------------
--------
//       10            11             21
//       11            0              11
//       0             11             11
//       20            -9             11
//       -9             20            11
//       -20           -11            -31
//-------------------------------------------------
--------
////////////////////////////////////////////////////
////////