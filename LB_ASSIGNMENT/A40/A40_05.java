import java.io.*;
import java.util.*;

class A40_04
{
    public static void main(String A[]) throws Exception
    {
        Scanner sobj = new Scanner(System.in);

        String Fname;
        int iRet = 0;
        int icount=0;
        char fchar = '\0';

        System.out.print("Enter file name : ");
        Fname = sobj.nextLine();

        System.out.print("Enter the character : ");
        fchar =sobj.nextLine().charAt(0);

        FileInputStream fin = new FileInputStream(Fname);

        System.out.println("File contents are:");

        while((iRet = fin.read()) != -1 && icount < 10)
        {
            System.out.print((char)iRet);
            icount++;
        }
        fin.close();

        
    }
}