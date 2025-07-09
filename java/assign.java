import java.util.Scanner;
class square extends Thread{
    public void run(){
        System.out.println("Enter no ");
        Scanner sc=new Scanner(System.in);
        int a=sc.nextInt();
        int sq=a*a;
        System.out.println("square is"+sq);

    }
}
class cube extends Thread{
    public void run(){
        System.out.println("Enter no ");
        Scanner sc=new Scanner(System.in);
        int a=sc.nextInt();
        int cu=a*a*a;
        System.out.println("cube is"+cu);

    }
}
class sum implements Runnable{
    public void run(){
        Scanner sc=new Scanner(System.in);
        int a=sc.nextInt();
        int sum=(a*a*a)+(a*a);
        System.out.println("sum is"+sum);

    }
}
class assign{
    public static void main(String[] args) {
        square t=new square();
        cube a=new cube();
        sum s=new sum();
        Thread s1=new Thread(s);
    

        t.start();
        a.start();
        s1.start();
    }
}