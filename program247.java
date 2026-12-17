
            import java.util.*;
            class Digits1
            {
                public void CountDigits (int iNo)
                {
                    int iCount = 0;
                    int iDigit = 0;
            
                    while(iNo != 0)
                    {
                        iDigit = iNo % 10;
                        if(iDigit == 9)
                        {
                            iCount++;
                        }
                        iNo = iNo/10;
                    }
                    System.out.println("frequency of 9 is:"+iCount);
                }
            }
            class program247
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