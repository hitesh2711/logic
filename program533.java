import java.util.*;

class program533
{
    public static void SelectionSort(int Brr[])
    {   
        int i = 0,j = 0,min_index = 0,temp =0;

        for(i = 0;i<Brr.length;i++)
        {
            min_index = 1;
            for(j = i + 1;j<Brr.length;j++)
            {
                if(Brr[min_index]>Brr[j])
                {
                    min_index = j;
                }
            }
            if(i != min_index)
            {
            temp = Brr[i];
            Brr[i]=Brr[min_index];
            Brr[min_index] = temp;
            }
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

        SelectionSort(Arr);

        System.out.println("Elements of the array are");

   
    }
}