import java.io.*;

class program629
{
    public static void main(String A[])
    {
        File fobj = new File("LB.txt");

        if(fobj.exists() == true)
        {

            System.out.println("File is present in current directory");
        }
        else
        {
            System.out.println("There is no such file");
        }

        
    }

}