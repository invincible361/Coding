interface parent{
    default public void hello(){
        System.out.println("youerj");
        
    }
}
class hello{
    int h=12;
    hello(){
        System.out.println("constructor called");

    }
}

class child1 extends hello{
    child1(){
        super();
    }
     public void hello(){
       
        System.out.println("hello ji"+this.h);
     }
     int h=12;
    final void bye(){
        System.out.println("buye bye tatatatatatat");
    }
}
public class practice4 extends child1 implements parent{
    public static void main(String[] args) {
        practice4 p=new practice4();
        p.hello();
        p.bye();
    }


}