import java.util.*;

class program230
{
    public  static int  Addition(int A,int B)
    {
        int Result = 0;
        Result = A + B;
        return Result;
    }
    public static void main(String A[]) 
    {
        int No1 = 0,No2 = 0,Ans = 0;

        Scanner sobj = new Scanner(System.in);
        System.out.println("enter first number");
        No1 = sobj.nextInt();//accept the integer

        System.out.println("enter second number:");
        No2 = sobj.nextInt();

        Ans = Addition(No1,No2);

        System.out.println("addition is:"+Ans);
        
    }
}
