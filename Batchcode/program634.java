import java.io.File;

class program634
{
    public static void main(String A[]) throws Exception
    {
        File fobj = new File("PPA.txt");    
        //Checked Exception - IOException
        fobj.createNewFile();   //file gets created
    }

}