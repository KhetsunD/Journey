import java.io.*;
import java.util.*;
class encrypt{
    public static String readFile(String str) throws IOException{
        FileReader reader = new FileReader(str);
        BufferedReader buff= new BufferedReader(reader);
        String line="";
        int i;
        while((i=buff.read())!=-1){
            line=line+(char)i;
        }
        buff.close();
        reader.close();
        return line;
    }
    public static String encrypt() throws IOException {
        Scanner sc= new Scanner(System.in);
        String s= sc.nextLine();
        String str=readFile(s);
        double line= str.length();
        int j=(int)Math.ceil(line/2);
        Stack<Character> st= new Stack<>();
        for(int i=str.length()-1;i>=0;i--){
            st.push(str.charAt(i));
        }
        char ar[][]=new char[2][j];
        String encrypt="";
        for(int k=0;k<2;k++){
            for(int l=0;l<j;l++){
                if(!st.isEmpty()){
                    ar[k][l]=st.pop();
                }else{
                    ar[k][l]=' ';
                    break;
                }
            }
        }
        for(int k=0;k<j;k++){
            for(int l=0;l<2;l++){
                encrypt=encrypt+ar[l][k];
            }
        }
        return encrypt;
    }
    public static void main() throws IOException {
        System.out.println("enter the name of the file");
        String sc=encrypt();
        System.out.println("the encrypted text is: "+sc);
    }
}