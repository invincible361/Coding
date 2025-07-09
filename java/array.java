import java.util.Scanner;
public class array{
    public static void main(String[] args){
        int arrayint[] = new int[5];
        Scanner sc1 = new Scanner(System.in);
        String arraystr[] = new String[6];
        int i;
        System.out.println("enter integer");
        for(i=1;i<5;i++){
            arrayint[i]=sc1.nextInt();
        }
        System.out.println("enter char");
        for(i=1;i<5;i++){
            arraystr[i]=sc1.next();
            

        }
        System.out.println("String array contains these value");
        for(i=1;i<5;i++){
            System.out.println("Index "+i+" value "+arraystr[i]);
        
        }
        System.out.println("integer array contains these value");
        for(i=1;i<5;i++){
            System.out.println("Index "+i+" value "+arrayint[i]);
            

        }
    }
}



