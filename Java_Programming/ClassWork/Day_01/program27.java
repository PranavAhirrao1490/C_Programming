import java.util.Scanner;

class program24
{
    public static void main(String A[])
    {
        Scanner scanner = null;
        String sName = null;
        int iAge = 0;
        float fmarks = 0.0f;    // Error


        new Scanner(System.in);
        
        System.out.println("Enter your name");
        sName = scanner.next();

        System.out.println("Enter your Age :");
        iAge = scanner.nextInt();

        System.out.println("Enter you marks:");
        fmarks = scanner.nextFloat();


        System.out.println("Welcome "+sName);
        System.out.println("your age is:"+iAge);
        System.out.println("your marks:"+fmarks);

    }
}