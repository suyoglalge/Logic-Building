import java.io.*;
import java.util.*;

class A39_02
{
    public static void main(String A[]) throws Exception
    {
        Scanner sobj = new Scanner(System.in);

        String Fname;

        System.out.print("Enter file name : ");
        Fname = sobj.nextLine();

        File fobj = new File(Fname);

        if(!fobj.exists())
        {
            System.out.println("File created successfully");
            fobj.createNewFile();
        }
        else
        {
            System.out.println("File already exists");
        }
    }
}