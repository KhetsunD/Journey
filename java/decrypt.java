import java.io.*;
import java.util.*;
public class decrypt{
    public static String decrypt() throws IOException{
        Scanner sc= new Scanner(System.in);
        String str= sc.nextLine();
        int l= str.length();
        char ar[][]= new char[2][l/2];
        Stack<Character> st= new Stack<>();
        for(int i=str.length()-1;i>=0;i--){
            st.push(str.charAt(i));
        }
        for(int i=0;i<l/2;i++){
            for(int j=0; j<2;j++){
                if(!st.isEmpty()){
                    ar[j][i]=st.pop();
                }else{
                    ar[j][i]=' ';
                    break;
                }       
            }
        }
        String decrypt="";
        for(int i=0;i<2;i++){
            for(int j=0;j<l/2;j++){
                decrypt=decrypt+ar[i][j];
            }
        }
        return decrypt;
    }
    public static void main() throws IOException {
        System.out.println("enter the encrypted text");
        String st=decrypt();
        System.out.println("the decrypted text is: "+st);
    }
}