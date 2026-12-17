//final 

import java.util.*;
class Digits1
{
    public void CountDigits (int iNo)
    {
       int iCount[] = {0,0,0,0,0,0,0,0,0,0};
        int iDigit = 0;
        int i = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iCount[iDigit]++; //this logic is imp for which i have payed 
            iNo = iNo/10;
        }
        for(i = 0;i <= 9;i++)
        {
            if(iCount[i] != 0)
            System.out.println("frequency of "+i+" is:"+iCount[i]);

        }
    }
}
class program252
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);
        int iValue = 0;

        System.out.println("enter number:");
        iValue = sobj.nextInt();

        Digits1 dobj = new Digits1();
        dobj.CountDigits(iValue);
    }
 }