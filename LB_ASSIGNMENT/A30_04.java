import java.util.Scanner;

class A30_04
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        int iNo = 0;
        int iStart = 0;
        int iEnd = 0;
        int iCnt = 0;

        System.out.print("Enter the number of elements: ");
        iNo = sobj.nextInt();

        int Arr[] = new int[iNo];

        System.out.println("Enter the elements:");

        for(iCnt = 0; iCnt < iNo; iCnt++)
        {
            Arr[iCnt] = sobj.nextInt();
        }

        System.out.print("Enter starting range: ");
        iStart = sobj.nextInt();

        System.out.print("Enter ending range: ");
        iEnd = sobj.nextInt();

        System.out.println("Elements within the given range are:");

        for(iCnt = 0; iCnt < iNo; iCnt++)
        {
            if(Arr[iCnt] >= iStart && Arr[iCnt] <= iEnd)
            {
                System.out.println(Arr[iCnt]);
            }
        }

        sobj.close();
    }
}