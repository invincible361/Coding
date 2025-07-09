abstract class senior{
    abstract void hello();
    
}
class junior extends senior{
    void hello(){
        System.out.println("senior");
        }
        
    
    
}

class main {
    public static void main(String [] args){
        junior j=new junior();
        j.hello();
        
    }
    
}
