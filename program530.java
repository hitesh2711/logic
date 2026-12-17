import java.util.*;

class program530
{
    public static void BubbleSort(int Brr[])
    {   
       int i = 0,j = 0,temp = 0 ,k = 0;

       for(i = 0;i<Brr.length;i++)
       {
            for(j = 0;i<Brr.length;j++)
            {
                if(Brr[j]>Brr[j+1])
                {
                    temp = Brr[j];
                    Brr[j] = Brr[j+1];
                    Brr[j+1] = temp;
                }
            }
            System.out.println("Data after pass:"+i+1);

            for(k = 0;k<Brr.length;k++)
            {
                System.out.print(Brr[k]+"\t");
            }
            System.out.println();
       }
    }
    public static void main(String Arg[])
    {
        Scanner sobj = new Scanner(System.in);
        int i = 0,iSize =0;

        System.err.println("enter the number of values :");
        iSize = sobj.nextInt();

        int Arr[] = new int[iSize];

        System.err.println("Enter the array are:");

        for(i = 0;i<iSize;i++)
        {
            Arr[i] = sobj.nextInt();
        }

        System.err.println("Elements of the array are:");
        
        for(i = 0;i<iSize;i++)
        {
            System.out.print(Arr[i]+"\t");
        }
        System.err.println();

        BubbleSort(Arr);

        System.out.println("Elements of the array are");

   
    }
}