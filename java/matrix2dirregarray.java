import java.util.Scanner;
class matrix2dirregarray{
    public static void main(String[] args){
        Scanner in =new Scanner(System.in);
        int n,m,l,o,p,q;
        System.out.println("enter 1st matrix row");
        n=in.nextInt();
        System.out.println("enter 1st matrix column");
        m=in.nextInt();
        System.out.println("enter 2nd matrix row");

        l=in.nextInt();
        System.out.println("enter 2nd matrix column");

        o=in.nextInt();
        System.out.println("enter 3rd matrix row");

        p=in.nextInt();
         System.out.println("enter 3rd matrix column");

        q=in.nextInt();
        if(n!=l || m!=o){
            System.out.println("size of matrices are different can perform any action");
        }
        else{
            int a[][]=new int[n][m];
        int b[][]=new int[l][o];
        int c[][]=new int [p][q];
        System.out.println("1st mattrix");
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                a[i][j]=in.nextInt();
            }
        }
        System.out.println("second mattrix");
        for(int i=0;i<l;i++){
            for(int j=0;j<o;j++){
                b[i][j]=in.nextInt();
                
            }
        }
        for(int i=0;i<p;i++){
            for(int j=0;j<q;j++){
                c[i][j]=a[i][j]+b[i][j];
                System.out.print(c[i][j]+" ");
            }
            System.out.println();
        }

        }

        

    }
}