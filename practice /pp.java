// class Strind {
//     StringBuffer sb = new StringBuffer("");
//     Strind() {
//         sb.append("hoi");
//         String h="yoyiyo";
//         sb.insert(2,h);
//         sb.replace(1,4,"342dsv");
//         sb.delete(3,6);
//         sb.reverse();
//     }
//     void dis() {
//         System.out.println(sb);
//     }
// }
// class pp {
//     public static void main(String[] args) {
//         Strind s = new Strind();
//         s.dis();
//     }
// }
class myexception extends Exception{
    public myexception(String st){
        super(st);

    }
}
class helo {
    public void check(int age) throws myexception{
        if(age<4){
            throw new myexception("you are not allowed");

        }
        else{
            System.out.println("eligible");
        }

    }
}
public class pp{
    public static void main(String[] args) {
        helo h=new helo();
        try{
            h.check(5);

        }
        catch (Exception e){
            System.out.println(e.getMessage());
        }
    }
}