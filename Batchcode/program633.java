import java.io.File;

class program633
{
    public static void main(String A[])
    {
        File fobj = new File("PPA.txt");    
        //Checked Exception - IOException
        fobj.createNewFile();   //file gets created
    }

}