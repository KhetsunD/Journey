import java.util.*;
public class Quiz{
    private static int score(char arr[],char key[]){
        int count=0;
        for(int i=0;i<arr.length;i++){
            if(arr[i]==key[i]){
                count++;
            }
        }
        return count;
    }
    private static Stack highest(int arr[]){
        int high=0;
        for(int i=0;i<arr.length;i++){
            if(arr[i]>high){
                high=arr[i];
            }
        }
        Stack <Integer> st= new Stack<>();
        for(int i=arr.length-1;i>=0;i--){
            if(arr[i]==high){
                st.push(i+1);
            }
        }
        return st;
    }
    public static void main(){
        Scanner sc= new Scanner(System.in);
        System.out.print("N=");
        int n= sc.nextInt();
        char arr[][]=new char[n][5];
        if(n<3||n>11){
            System.out.println("INPUT SIZE OUT OF RANGE");
            System.exit(0);
        }
        for(int i=0;i<n;i++){
            System.out.print("participant "+ (i+1)+" ");
            String str= sc.next();
            if(str.length()!=5){
                System.out.println("error");
                System.exit(0);
            }
            for(int j=0;j<5;j++){
                arr[i][j]=str.charAt(j);
            }
        }
        System.out.print("Key ");
        String str= sc.next();
        if(str.length()!=5){
            System.out.println("error");
            System.exit(0);
        }
        char key[]=new char[5];
        for(int j=0;j<5;j++){
            key[j]=str.charAt(j);
        }
        int score[]=new int[n];
        for(int i=0;i<n;i++){
            score[i]=score(key,arr[i]);
        }
        System.out.println("Scores:");
        for(int i=0;i<n;i++){
            System.out.println("participant "+ (i+1)+" = "+score[i]);
        }
        System.out.println("highest score:");
        Stack <Integer> st=highest(score);
        while(!st.isEmpty()){
            System.out.println("Participant "+st.pop());
        }
    }
}