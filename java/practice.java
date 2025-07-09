import java.util.Scanner;
class student{
    int rollno;
    String name;
    void getdata(){
        Scanner sc=new Scanner(System.in);
        System.out.println("enter roll no : ");
        rollno=sc.nextInt();
        sc.nextLine();
        System.out.println("enter name : ");
        name=sc.nextLine();
    }
    void show(){
        System.out.println("hello mr/mrs"+name+" your roll no"+rollno);
        System.out.println("enter department name name and attendence");
    }
}
interface department{
    Scanner sc=new Scanner(System.in);
    String departmentname=sc.nextLine();
    int attendence=sc.nextInt();
    
}
class exam extends student implements department{
    int totalmarks;
    int[] marks=new int[6];
    void getinput()
    {
        System.out.println("enter marks of 6 subject");
        for(int j=0;j<6;j++)
        {
            Scanner sc=new Scanner(System.in);
            marks[j]=sc.nextInt();
        }
    }
     void calculate()
     {
        totalmarks = 0; 
        for (int i = 0; i < 6; i++)
        {
            totalmarks += marks[i];
        }
    }
    
    void showresult(){
        System.out.println("total marks: "+totalmarks);
    }
    void check() throws ArithmeticException{
        if(attendence<85){
            throw new ArithmeticException("Your are not eligible to write exam");
        }
        else{
            show();
            getinput();
            calculate();
            showresult();
        }
    }

}
class practice{
    public static void main(String[] args) {
    exam e=new exam();
    e.getdata();
    e.show();
    e.check();
    }
        
}