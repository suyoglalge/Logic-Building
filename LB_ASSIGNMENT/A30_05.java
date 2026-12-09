//Accept N numbers and return the product of all odd elements.

import java.util.Scanner;

class A30_05
{
    static int Check(int Arr[], int iValue)
    {
        int icnt = 0;
        int iProduct = 1;

        for(icnt = 0; icnt < iValue; icnt++)
        {
            if(Arr[icnt] % 2 != 0)
            {
                iProduct = iProduct * Arr[icnt];
            }
        }

        return iProduct;
    }

    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        int iNo = 0;
        int icnt = 0;
        int iRet = 0;

        System.out.print("Enter the number of elements: ");
        iNo = sobj.nextInt();

        if(iNo <= 0)
        {
            System.out.println("Invalid number of elements");
            sobj.close();
            return;
        }

        int Arr[] = new int[iNo];

        System.out.println("Enter the elements:");

        for(icnt = 0; icnt < iNo; icnt++)
        {
            Arr[icnt] = sobj.nextInt();
        }

        iRet = Check(Arr, iNo);

        System.out.println("Product of all odd elements is: " + iRet);

        sobj.close();
    }
}