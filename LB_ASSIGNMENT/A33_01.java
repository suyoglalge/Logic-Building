import java.util.Scanner;

class Operations
{
    public void Display(int ino)
    {
        int iCnt=0;
        iCnt=1;

        while(iCnt<=ino)
        {
            System.out.print("*\t");
            iCnt++;
        }
    }

}
class A33_01
{
    public static void main(String[] args) 
    {
        Scanner scanner = new Scanner(System.in);
        Operations obj = new Operations();

        int iValue=0;

        System.out.println("Enter the number you want to print:");
        iValue = scanner.nextInt();

        obj.Display(iValue);


        
    }
}