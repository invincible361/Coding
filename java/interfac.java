interface college{
    final String name="christ";
    public abstract void display();
    default void hello(){
        System.out.println("hello world");
    }
}
interface dept{
    final String dname="Sciences";
    public abstract void show();
    default void hi(){
        System.out.println("yohooo");
    }
}
class bca implements college,dept{
    public void show(){
        System.out.println("department name "+dname);    
    }
    public void display(){
        System.out.println("name"+name);
    }
}
public class interfac {
    public static void main(String[] args){
        bca b=new bca();
        b.show();
        b.show();
        b.hi();
        b.hello();

    }
    
}
