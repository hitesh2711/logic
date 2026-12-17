import java.util.*;

class program526
{
    public static boolean LinearSearchBidirectional(int Brr[],int  iNo)
    {   //time complexity n/2
        int iStart = 0,iEnd = 0;
        boolean bREsult = false;
        for(iStart = 0,iEnd= Brr.length-1;iStart<=iEnd;iStart++,iEnd--)
        {
            if(Brr[iStart] == iNo|| Brr[iEnd]== iNo)
            {
                bREsult = true;
                break;
            }
        }
        return bREsult;
    }
    public static void main(String Arg[])
    {
        Scanner sobj = new Scanner(System.in);
        int i = 0,iSize =0,iValue = 0;
        boolean bRet  = false;

        System.err.println("enter the number of elements :");
        iSize = sobj.nextInt();

        int Arr[] = new int[iSize];

        System.err.println("Enter the values:");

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

        System.out.println("enter the elements that you want to search:");
        iValue = sobj.nextInt();

        bRet = LinearSearchBidirectional(Arr,iValue);

        if(bRet == true)
        {
            System.out.println("Element is present in the array");
          
        }
        else
        {
            System.out.println("There is no such element in the array");
        }
    }
}