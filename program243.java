//problems on digits
import java.util.*;
class Digits1
{
    public int AdditionDigits(int iNo)
    {
        int iDigit = 0,iSum = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo / 10;

        }
        return iSum;
    }


}
class program243
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);
        int iValue = 0,iRet = 0;

        System.out.println("enter number:");
        iValue = sobj.nextInt();

        Digits1 dobj = new Digits1();
        iRet =  dobj.AdditionDigits(iValue);

        System.out.println("Addition of digits :"+iRet);


    }
}