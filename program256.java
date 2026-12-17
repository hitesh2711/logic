
import java.util.*;

class program256
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);
        int iSize = 0,i = 0;

        System.out.println("enter number of elements:");  //step1
        iSize = sobj.nextInt();

        int Arr[] = new int[iSize];                         //step2

        System.out.println("enter the number of elements:");//step3
        for(i = 0;i<Arr.length;i++)
        {
            Arr[i] = sobj.nextInt();
        }
                                                             //logic step4
        System.out.println("elements of the array are:");
        for(i = 0;i<Arr.length;i++)
        {
            System.out.println(Arr[i]);
        }
       
    }
 }