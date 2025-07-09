package calculator;
import java.util.Scanner;
public class num
{
    int a,b,c;
    Scanner s=new Scanner(System.in);
    public void addition(){
        System.out.println("enter a ");
        a=s.nextInt();
        System.out.println("enter b ");
        b=s.nextInt();
        c=a+b;
        System.out.println("sum of a and b is :"+c);
    }


}