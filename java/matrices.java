import java.util.Scanner;
class matrices
{
    public static void main(String[] args)
    {
        System.out.println("welcome to matrix manuplator");
        int i,j;
        Scanner sc = new Scanner(System.in);
        
        int c;
        c=sc.nextInt();
        switch (c) 
        {
            case 1:// getting matrices size from user and value of each elements

            System.out.println("enter rows");
            i=sc.nextInt();
            System.out.println("enter column");
            j=sc.nextInt();
            int mat[][]= new int [i][j];
            int trans[][]=new int[j][i];
            for(int h=0;h<i;h++)
            {// h=1   1<=2    
                for(int k=0;k<j;k++)
                {
                    System.out.print("enter element for index value "+h +"  " +k+" ");
                    mat[h][k]=sc.nextInt();
                }
            }
            for(int h=0;h<i;h++)// printing matrices in that format 
            {// h=1   1<=2    
                for(int k=0;k<j;k++)
                {
                    System.out.print(mat[h][k]);
                    
                }
                System.out.println();
            }
            int sum=0;//initializing sum 0 for diagnol sum
            for(int q=0;q<i;q++)
            {// h=1   1<=2    
                for(int w=0;w<j;w++)
                {
                    if(q==w)
                    {
                        sum+=mat[q][w];
                    }
                }
            }
            System.out.println("sum of diagnol is "+ ""+sum);
            
            for(int y=0;y<j;y++)//creating matrics new containing transpose of given matrix by interchanging value of i j
            {
                for(int u=0;u<i;u++)
                {
                    trans[y][u]=mat[u][y];
                    // System.out.print(trans[y][u]);
                }
            }
            for(int x=0;x<i;x++){// printing transpose of matrices
                for(int g=0;g<j;g++){
                    System.out.print(trans[x][g]);
                }
                System.out.println();
                
            }
        }

        }
    }    
