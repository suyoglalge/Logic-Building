import java.io.*;
import java.util.*;

class A39_05
{
    public static void main(String A[]) throws Exception
    {
        Scanner sobj = new Scanner(System.in);

        String Fname;
        String Arr;

        System.out.print("Enter file name : ");
        Fname = sobj.nextLine();

        System.out.print("Enter string : ");
        Arr = sobj.nextLine();

        FileOutputStream fout = new FileOutputStream(Fname,true);

        fout.write(Arr.getBytes());

        System.out.println("Data written successfully");

        fout.close();
    }
}