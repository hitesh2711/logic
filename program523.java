import java.util.*;

class program523
{
    public static void Update(int Brr[])
    {
        Brr[0]++;
    }
    public static void main(String Arg[])
    {
        Scanner sobj = new Scanner(System.in);
        int i = 0,iSize =0;
        System.err.println("enter the number of elements :");
        iSize = sobj.nextInt();

        int Arr[] = new int[iSize];

        System.err.println("Enter the values:");

        for(i = 0;i<iSize;i++)
        {
            Arr[i] = sobj.nextInt();
        }

        System.err.println("Elements of the array are:");
        Update(Arr);
        
        for(i = 0;i<iSize;i++)
        {
            System.out.print(Arr[i]+"\t");
        }
        System.err.println();

    }
}