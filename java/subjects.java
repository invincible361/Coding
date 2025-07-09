import java.util.Scanner;
import subject.subjects;


public class subjects {
    public static void main(String[] args){
        subject s1=new subject();
        Scanner s2=new Scanner(System.in);
        s1.math=s2.nextInt();
        s1.english=s2.nextInt();
        s1.dsa=s2.nextInt();
        s1.java=s2.nextInt();
        s1.display();
    }
    
}
