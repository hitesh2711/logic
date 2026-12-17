import java.io.*;

class program446
{
    public static void main(String Arg[])
    {
        try
        {
            File fobj = new File("demo.txt");
            fobj.createNewFile();
        }
        catch(Exception eobj)
        {
            System.out.println("exception occured"+eobj);
        }
    }
}