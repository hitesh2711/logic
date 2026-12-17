import java.util.*;

class program527
{
    public static boolean BinarySearch(int Brr[],int  iNo)
    {   
        int iStart = 0,iMid = 0,iEnd = Brr.length-1;
        boolean bREsult = false;

        while(iStart <= iEnd)
        {   //0   +(7-0)/2
            //0   +7/2
            //0   +3
            //  3
            iMid = iStart + (iEnd - iStart) / 2;

            if(Brr[iMid] == iNo)
            {
                bREsult = true;
                break;
            }
            if(iNo >Brr[iMid])
            {
                iStart = iMid + 1;
            }
            else
            {
                iEnd = iMid -1;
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

        bRet = BinarySearch(Arr,iValue);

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