// Approch 2
import java.util.Scanner;
class Arithematic
{
    public static int Addition(int ino1, int ino2)   
    {
        int  iAns = 0;
        iAns = ino1 + ino2;
        return iAns;
 
    }   
}

class program36
{
    


    public static void main(String A[])
    {
        Scanner scanner = null;
        int ivalue1 = 0, ivalue2 = 0, iresult = 0;

        Scanner = new Scanner(System.in);
        
        System.out.println("Enter first number:");
        ivalue1 = scanner.nextInt();

        System.out.println("Enter second number:");
        ivalue2 = scanner.nextInt();

    
        iresult = Addition(ivalue1,ivalue2);    // Error      

        System.out.println("Addition is :"+iresult);
       
    }
}