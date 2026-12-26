
import java.io.File;
import java.io.FileOutputStream;
import java.util.Scanner;


class program645
{
    public static void main(String A[]) throws Exception
    {
        Scanner scanner = null;
        String FileName = null;
        File fobj = null;
        FileOutputStream foobj = null;

        scanner = new Scanner(System.in);

        System.out.println("Enter the file name : ");
        FileName = scanner.nextLine();

        fobj = new File(FileName);

        if(fobj.exists())
        {
            foobj = new FileOutputStream(fobj);

            foobj.write("Hello");   //error

            foobj.close();
        }
        else
        {
            System.out.println("File gets successfully created");
        }
    }

}