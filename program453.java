import java.io.*;
import java.util.*;

class program452
{
    public static void main(String Arg[])
    {
        try
        {
            boolean bret = false;
            Scanner sobj=new Scanner(System.in);

            System.out.println("Enter the file name that you want to create:");
            String name = sobj.nextLine();

            File fobj = new File(name);

            if(fobj.exists())
            {
                System.out.println("File is already exist");
            }
            else
            {
                bret = fobj.createNewFile();
                 int iRet = 0; 
                
                if(bret == true)
                {
                    System.out.println("File successfully created");

                    FileOutputStream foobj = new FileOutputStream(fobj);
                    String str ="Jay Ganesh...";
                    iRet = foobj.write(str.getBytes());

                    System.out.println("Return value of write is:"+iRet);
                }
                else
                {
                    System.out.println("Unable to create the file");
                }
            }
          
        }
        catch(Exception eobj)
        {
            System.out.println("exception occured"+eobj);
        }
    }
}