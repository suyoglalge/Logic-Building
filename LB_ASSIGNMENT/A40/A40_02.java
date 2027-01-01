import java.io.*;
import java.util.*;

class A40_02
{
    public static void main(String A[]) throws Exception
    {
        Scanner sobj = new Scanner(System.in);

        String Fname;
        int iRet = 0;
        int icount=0;

        System.out.print("Enter file name : ");
        Fname = sobj.nextLine();

        FileInputStream fin = new FileInputStream(Fname);

        System.out.println("File contents are:");

        while((iRet = fin.read()) != -1)
        {
            if((iRet >= 'a') && (iRet <= 'z'))
            {
                icount++;
            }
        }
        fin.close();

        System.out.println("Number of small elements are :"+icount);
    }
}