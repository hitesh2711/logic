import java.io.*;
import java.util.*;

class program493
{
    public static void main(String Arg[])
    {
        String PackName = null;
        Scanner sobj = null;
        try
        {
            sobj = new Scanner(System.in);

            
            System.out.println("---------------------------------------------------------------------");
            System.out.println("-------------- Marvellous Packer Unpacker CUI Module ----------------");
            System.out.println("---------------------------------------------------------------------");
            
            System.out.println("---------------------------- Unpacking Activity -----------------------");

            System.out.println("Enter the name of packed file that you want to create : ");
            PackName = sobj.nextLine();
            

            File fobj = new File(PackName);
            if(fobj.exists())
            {
                FileInputStream fiobj = new FileInputStream(fobj);

                byte Header[] = new byte[100];

                fiobj.read(Header);

                String SHeader = new String(Header);

                SHeader =SHeader.trim();

                System.out.println("Header is"+SHeader);

                String Arr[] = SHeader.split(" ");
                System.out.println(Arr[0]);
                System.out.println(Arr[1]);
            }
            else
            {
                System.out.println("there is no such file");
            }

            System.out.println("---------------------------------------------------------------------");
            System.out.println("--------- Thank you for using Marvellous Packer-Unpacker ------------");
            System.out.println("---------------------------------------------------------------------");

        } // End of try
        catch(Exception eobj)
        {
            System.out.println("Exception occured : "+eobj);
        }
    }
}