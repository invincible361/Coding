import java.util.Scanner;
class student_exception {
    String name;
    int[] a= new int[5];
    void getData() {
        Scanner scanner = new Scanner(System.in);
        
        System.out.println("Enter student name:");
        name = scanner.nextLine();
        
        System.out.println("Enter marks for 5 subjects:");
        for (int i = 0; i < 5; i++) {
            a[i] = scanner.nextInt();
        }
    }
    void showData() throws ArrayIndexOutOfBoundsException {
        Scanner scanner = new Scanner(System.in);
    
        System.out.println("Enter the index of the subject to display the mark:");
        try {
            int index = scanner.nextInt();
            System.out.println("Mark for subject " + index + ": " + a[index]);
        } catch (Exception e) {
            throw e; 
        }
    }
    
    public static void main(String[] args){
        student_exception s=new student_exception();
        s.getData();
        s.showData();

    }
}