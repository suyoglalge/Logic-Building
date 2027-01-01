import java.io.*;
import java.util.*;

class A39_04
{
    public static void main(String A[]) throws Exception
    {
        Scanner sobj = new Scanner(System.in);

        String Fname;

        System.out.print("Enter file name : ");
        Fname = sobj.nextLine();

        File fobj = new File(Fname);

        if(fobj.exists() && fobj.isFile())
        {
            System.out.println("File size is : " + fobj.length() + " bytes");
        }
        else
        {
            System.out.println("File does not exist");
        }
    }
}