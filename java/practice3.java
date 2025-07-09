import college.detail;
import java.util.Scanner;
public class practice3{
    public static void main(String[] args) {
        String name;
        System.out.println("enter your name");
        Scanner sc=new Scanner(System.in);
        name=sc.nextLine();
        detail d=new detail();
        d.getdetail();
        d.display();
    }
}