import java.util.*;
public class Rotate{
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
        //initializing rotated array
        int rotate[][]=new int[M][M];
        //rotating 90 degrees
        for(int i=0;i<M;i++){
            for(int j=0;j<M;j++){
                rotate[j][M-1-i]=arr[i][j];
            }
        }
        //initializing and finding the sum of corner elements
        int sum=arr[0][0]+arr[M-1][0]+arr[M-1][M-1]+arr[0][M-1];
        System.out.println("ORIGINAL MATRIX");
        //printing original matrix
        for(int i=0;i<M;i++){
            for(int j=0;j<M;j++){
                System.out.print(arr[i][j]+" ");
            }
            System.out.println();
        }
        System.out.println("MATRIX AFTER ROTATION");
        //printing the new matrix
        for(int i=0;i<M;i++){
            for(int j=0;j<M;j++){
                System.out.print(rotate[i][j]+" ");
            }
            System.out.println();
        }
        System.out.println("Sum of the corner elements= "+sum);
    }
}