import java.util.*;
public class palindrome{
    public static void main(){
        Stack<Character> st= new Stack<>();
        Scanner sc= new Scanner(System.in);
        String str= sc.nextLine();
        for(int i=0; i<str.length();i++){
            st.push(str.charAt(i));
        }
        for(int i=0; i<(str.length()/2)+1;i++){
            if(st.pop()!=str.charAt(i)){
                System.out.println("it is not a palindrome");
                System.exit(0);
            }
        }
        System.out.println("it is a palindrome");
    }
}