
import java.util.Scanner;

class Operations
{
    public void Display(int ino)
    {
        if(ino >= 1)
        {
            Display(ino-1);
            System.out.print((char)('A' + ino - 1) + "\t");
        }
    }
}

class A33_04
{
    public static void main(String[] args)
    {
        Scanner scanner = new Scanner(System.in);
        Operations obj = new Operations();

        int iValue = 0;

        System.out.println("Enter the number:");
        iValue = scanner.nextInt();

        obj.Display(iValue);
    }
}
