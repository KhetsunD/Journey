import java.util.*;
public class Symmetric{
    private static boolean check(int arr[][],int m){
        for(int i=0;i<m;i++){
            for(int j=0;j<m;j++){
                if(arr[i][j]!=arr[j][i]){
                    return false;
                }
            }
        }
        return true;
    }
    private static int suml(int arr[][],int m){
        int sum=0;
        for(int  i=0; i<m;i++){
            sum+=arr[i][i];
        }
        return sum;
    }
    private static int sumr(int arr[][],int m){
        int sum=0;
        for(int i=0;i<m;i++){
            sum+=arr[m-1-i][i];
        }
        return sum;
    }
    public static void main(){
        Scanner sc= new Scanner(System.in);
        System.out.print("M=");
        int M=0;
        try{
            M=sc.nextInt(); 
        }catch(Exception e){
            System.out.print("error, try inputing integers");
            System.exit(0);
        }
        //initializing arr
        int arr[][]=new int[M][M];
        //checking validity
        if(M>10||M<2){
            System.out.println("SIZE OUT OF RANGE");
            System.exit(0);
        }
        //inputting values
        for(int i=0;i<M;i++){
            for(int j=0;j<M;j++){
                try{
                    arr[i][j]=sc.nextInt();
                }catch(Exception e){
                    System.out.print("error, try inputing integers");
                    System.exit(0);
                }
            }
        }
        System.out.println("ORIGINAL MATRIX");
        //printing original matrix
        for(int i=0;i<M;i++){
            for(int j=0;j<M;j++){
                System.out.print(arr[i][j]+" ");
            }
            System.out.println();
        }
        //checking if symmetric
        if(check(arr,M)){
           System.out.println("THE GIVEN MATRIX IS SYMMETRIC");
        }else{
           System.out.println("THE GIVEN MATRIX IS NOT SYMMETRIC");
        }
        System.out.println("The sum of the left diagonal = "+suml(arr,M));
        System.out.println("The sum of the right diagonal = "+sumr(arr,M));
    }
}