import java.io.*;
import java.util.*;

class A39_03
{
    public static void main(String A[]) throws Exception
    {
        Scanner sobj = new Scanner(System.in);

        String Fname;
        int iRet = 0;

        System.out.print("Enter file name : ");
        Fname = sobj.nextLine();

        FileInputStream fin = new FileInputStream(Fname);

        System.out.println("File contents are:");

        while((iRet = fin.read()) != -1)
        {
            System.out.print((char)iRet);
        }

        fin.close();
    }
}