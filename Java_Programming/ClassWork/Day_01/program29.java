import java.util.Scanner;

class program29
{
    public static void main(String A[])
    {
        Scanner scanner = null;
        String sName = null;
        int iAge = 0;
        float fmarks = 0.0f;  


        scanner = new Scanner(System.in);
        
        System.out.println("Enter your name");
        sName = scanner.nextLine();  // Exception 

        System.out.println("Enter your Age :");
        iAge = scanner.nextInt();

        System.out.println("Enter you marks:");
        fmarks = scanner.nextFloat();


        System.out.println("Welcome "+sName);
        System.out.println("your Age is:"+iAge);
        System.out.println("your marks:"+fmarks);

    }
}