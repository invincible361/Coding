package calculator;
import java.util.Scanner;
public class sub
{
    int a1,b1,c1;
    public void subtraction(){
        Scanner s1=new Scanner(System.in);
        System.out.println("enter a to sub ");
        a1=s1.nextInt();
        System.out.println("enter b to sub ");
        b1=s1.nextInt();
        c1=a1-b1;
        System.out.println("sum of a and b is :"+c1);
    }


}