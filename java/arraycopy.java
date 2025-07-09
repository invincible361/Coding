public class indexfuckedup extends Exception{}
public class arraycopy{
    public static void main(String[] args){
        try
        {
            int a[] ={1,2,3,4,5};
            int b[]={6,7,8,9,11,12};
            a=b;
            b[2]=40;
            for(int i=0;i<6;i++){
                System.out.println(""+a[10]);
            }
        }
        catch(ArithmeticException e){
            throw new indexfuckedup("hellp");
        }
    }
}