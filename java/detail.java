package college;
import java.util.Scanner;
public class detail
{
    String address;
    int[] marks=new int[5];
    public void getdetail()
    {
        System.out.println("hello enter your address");
        Scanner sc=new Scanner(System.in);
        address=sc.nextLine();
        System.out.println("enter your 5 subject marks");
        for(int i=0;i<5;i++)
        {
            marks[i]=sc.nextInt();
        }
    }
        public void display()
        {
            System.out.println("here are your details");
            System.out.println("address: "+address);
            System.out.println("your marks: ");
            for(int j=0;j<5;j++){
                System.out.println(marks[j]);
            }

        }
}
