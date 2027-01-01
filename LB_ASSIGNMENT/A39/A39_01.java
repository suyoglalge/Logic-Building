import java.io.*;
import java.util.*;

class A39_01
{
    public static void main(String A[]) throws Exception
    {
        Scanner sobj = new Scanner(System.in);

        String Fname;

        System.out.print("Enter file name : ");
        Fname = sobj.nextLine();

        FileInputStream fin = new FileInputStream(Fname);

        System.out.println("File opened successfully");

        fin.close();
    }
}
