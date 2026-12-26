
import java.io.File;
import java.io.FileOutputStream;
import java.util.Scanner;


class program647
{
    public static void main(String A[]) throws Exception
    {
        Scanner scanner = null;
        String FileName = null;
        File fobj = null;
        FileOutputStream foobj = null;
        String str = "World";
        byte Arr[] = str.getBytes();

        scanner = new Scanner(System.in);

        System.out.println("Enter the file name : ");
        FileName = scanner.nextLine();

        fobj = new File(FileName);

        if(fobj.exists())
        {
            foobj = new FileOutputStream(fobj);

            foobj.write(Arr);   //error solved

            foobj.close();
        }
        else
        {
            System.out.println("File gets successfully created");
        }
    }

}