import java.util.*;
class animal{
    int legs;
    String area;
    String properties;
}
class tiger extends animal{
    Scanner sc=new Scanner(System.in);
    void getinfo(){
        System.out.println("enter area of tiger");
        area=sc.nextLine();
        System.out.println("enter legs");
        legs=sc.nextInt();
        sc.nextLine();
        System.out.println("enter properties of it");
        properties=sc.nextLine();

    }
    void setinfo(){
        System.out.println(legs+" "+area+" "+properties+" "+"tiger");
    }
}
class sheep extends animal{
    void getinfo(){
        Scanner sc=new Scanner(System.in);
        System.out.println("enter area of sheep");
        area=sc.nextLine();
        System.out.println("enter legs");
        legs=sc.nextInt();
        sc.nextLine();
        System.out.println("enter properties of it");
        properties=sc.nextLine();

    }
    void setinfo(){
        System.out.println("Sheep has "+legs+" and live in "+area+" and has  "+properties+" nature ");
    }
}
class inheritance{
    public static void main(String[] args){
        tiger t1=new tiger();
        t1.getinfo();
        t1.setinfo();
        sheep t2=new sheep();
        t2.getinfo();
        t2.setinfo();


    }
}