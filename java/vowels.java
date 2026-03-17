import java.util.*;
public class vowels{
    static Scanner sc= new Scanner(System.in);
    public static String input(){
        String str=sc.nextLine();
        return str;
    }
    public static int count(String str){
        int count=0;
        str=str.toUpperCase();
        for(int i=0;i<str.length();i++){
            if(str.charAt(i)=='A'||str.charAt(i)=='E'||str.charAt(i)=='I'||str.charAt(i)=='O'||str.charAt(i)=='U'){
                count++;
            }
        }
        return count;
    }
    public static void main(){
        String str=input();
        StringTokenizer st= new StringTokenizer(str);
        while(st.hasMoreElements()){
            String b=st.nextToken();
            System.out.print(b);
            int c= count(b);
            System.out.println(" has "+c+" vowels.");
        }
    }
}