import java.io.*;
import java.util.*;

class program463
{
    public static void main(String Arg[]) throws Exception
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter the name of Source file:");
        String src = sobj.nextLine();

        System.out.println("Enter the name of Destination file:");
        String desk = sobj.nextLine();

        File fsrc = new File(src);
        File fdesk = new File(desk);

        if(fdesk.exists())
        {
            System.out.println("Destination file is already present.");
            System.out.println("Unable to copy");
            return;
        }
        else
        {
            fdesk.createNewFile();
            if(!fsrc.exists())
            {
                System.out.println("Source file is missing");
                System.out.println("Unable to copy");
                return;
            }
            FileInputStream fiobj = new FileInputStream(fsrc);
            FileOutputStream fobj = new FileOutputStream(fdesk);

            int iRet = 0;
            byte Arr[] = new byte[1024];

            while((iRet = fiobj.read(Arr))!= -1)
            {
                fobj.write(Arr,0,iRet);

            }
        
        }
    }
}