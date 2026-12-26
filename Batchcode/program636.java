import java.io.File;
import java.io.IOException;

class program636
{
    public static void main(String A[]) //throws Exception
    {
        try
        {
            File fobj = new File("PPA.txt");    
        
            fobj.createNewFile(); 
        }
        catch(IOException iobj) //specific catch
        {
            System.out.println("Exception occured : "+iobj);
        }
        catch(Exception eobj)   //Generic catch
        {
            System.out.println("Exception occured : "+eobj);
        }
          
    }

}