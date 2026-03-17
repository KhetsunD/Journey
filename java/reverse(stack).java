import java.util.*;
public class Rev{
    public static void main(){
        Scanner sc= new Scanner(System.in);
        String str= sc.nextLine();
        Stack<Character> st= new Stack<>();
        for(int i=0;i<str.length();i++){
            st.push(str.charAt(i));
        }
        while(!st.empty()){
            System.out.print(st.pop());
        }
    }
}