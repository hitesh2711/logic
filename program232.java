//best for interview

import java.util.*;
class Arithmatic
{
    public int iValue1;
    public int iValue2;
    Arithmatic(int A,int B)
    {
        iValue1 = A;
        iValue2 = B;
    }
    public int Addition()
    {
        int Result = 0;
        Result = iValue1 + iValue2;
        return Result;
    }

}
class program232
{
    
    public static void main(String A[]) 
    {
        int No1 = 0,No2 = 0,Ans = 0;

        Scanner sobj = new Scanner(System.in);

        System.out.println("enter first number");
        No1 = sobj.nextInt();//accept the integer

        System.out.println("enter second number:");
        No2 = sobj.nextInt();
        //Arithmatic aobj;(in c++ we use this syntax)
        Arithmatic aobj = new Arithmatic(No1,No2);
        Ans = aobj.Addition();

        System.out.println("addition is:"+Ans);
        
    }
}
