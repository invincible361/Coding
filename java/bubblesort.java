class bubblesort{
    public static void main(String[] args){
        int arr[]={23,45,2,1,34,56,65,43,22};
        System.out.println("before sorting array\n");
        for(int s:arr){
            System.out.print(s+" ");
        }
        int n=arr.length;
        for(int i=0;i<n;i++){
            for(int j=0;j<n-1-i;j++){
                if(arr[j]>arr[j+1]){
                    int temp;
                    temp=arr[j];
                    arr[j]=arr[j+1];
                    arr[j+1]=temp;
                }
            }
        }
        System.out.println("\nafter sorting\n");
        for(int h:arr){
            System.out.print(h+" ");
        }
        
    }
}