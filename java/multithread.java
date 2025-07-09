class odd extends Thread{
    public void run(){
        for(int i=1;i<=10;i=i+2){
            System.out.println(i);
        }
    }
}
class even extends Thread{
    public void run(){
        for(int i=0;i<=10;i=i+2){
            System.out.println(i);
        }
    }
}
public class multithread{
    public static void main(String[] ergs) {
        odd o=new odd();
        even e=new even();
        System.out.println("currently by defeult "+o.getPriority());
        o.setPriority(9);
        System.out.println("currently by defeult "+o.getPriority());

        System.out.println("current by defeult1 "+e.getPriority());
        e.setPriority(10);
        System.out.println("current by defeult1 "+o.getPriority());
        System.out.println("even no");

        e.start();
        System.out.println("odd no");
        o.start();

    }
}