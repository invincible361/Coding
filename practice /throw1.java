class throw1{
    void checkage(int age) throws ArithmeticException{
        if(age<18){
            throw new ArithmeticException("your are so smalle");
        }
        else{
            System.out.println("you are old enough");
        }
    }
    public static void main(String[] args) {
        throw1 a=new throw1();
        try{
            a.checkage(12);
        }
        catch(Exception e){
            System.out.println(e.getMessage());

        }
        
    }

}