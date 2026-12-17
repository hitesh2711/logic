import java.util.*;

class program229
{
    public static void main(String A[]) 
    {
        int No1 = 0,No2 = 0,Ans = 0;

        Scanner sobj = new Scanner(System.in);
        System.out.println("enter first number");
        No1 = sobj.nextInt();//accept the integer

        System.out.println("enter second number:");
        No2 = sobj.nextInt();

        Ans = No1 + No2;

        System.out.println("addition is:"+Ans);
        
    }
    /*
        nextInt()    use to accept int
        nextFloat()  use to accept float
        nextDouble() use to accept Double
        nextBoolean()use to accept boolean
        nextLine()   use to accept line

     */
}
