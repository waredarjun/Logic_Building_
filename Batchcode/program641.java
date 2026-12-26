
import java.io.FileReader;


class program640
{
    public static void main(String A[]) throws Exception
    {
        FileReader fobj = new FileReader("Python.txt");

        System.out.println(fobj.read());    //74 -> J
        System.out.println(fobj.read());    //97 -> a
        System.out.println(fobj.read());    //121 -> y
    }

}