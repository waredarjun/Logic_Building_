
import java.io.FileWriter;


class program640
{
    public static void main(String A[]) throws Exception
    {
        FileWriter fobj = new FileWriter("Python.txt");

        fobj.write("Jay Ganesh...");    //Issue 
        fobj.close();   //issue resolved
    }

}