class even implements Runnable{
    public void run(){
        for(int i=1;i<=10;i=i+2){
            System.out.println(i);
        }
    }
}
class odd implements Runnable{
    public void run(){
        for(int i=0;i<=10;i=i+2){
            System.out.println(i);
        }
    }
}
class multithread_runnable{
    public static void main(String[] args) {
        even t=new even();
        odd a=new odd();
        Thread t1=new Thread(t);
        Thread t2=new Thread(a);
        t1.start();
        t2.start();
    }
}