import java.util.Scanner;
class matrix2darray{
    public static void main(String[] args){
        Scanner in =new Scanner(System.in);
        int a[][]=new int[3][3];
        int b[][]=new int[3][3];
        int c[][]=new int [3][3];
        System.out.println("1st mattrix");
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                a[i][j]=in.nextInt();
            }
        }
        System.out.println("second mattrix");
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                b[i][j]=in.nextInt();
                
            }
        }
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                c[i][j]=a[i][j]+b[i][j];
                System.out.print(c[i][j]+" ");
            }
            System.out.println();
        }

    }
}