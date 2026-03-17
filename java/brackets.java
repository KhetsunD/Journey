import java.util.*;
public class Brackets{
    public static void main(){
        Scanner sc= new Scanner(System.in);
        String str= sc.nextLine();
        Stack<Character> st= new Stack<>();
        for(int i=0;i<str.length();i++){
            if(str.charAt(i)=='['||str.charAt(i)=='{'||str.charAt(i)=='('){
                st.push(str.charAt(i));
            }else if(str.charAt(i)=='}'&& st.peek()=='{'){
                st.pop();
            }else if(str.charAt(i)==']'&& st.peek()=='['){
                st.pop();
            }else if(str.charAt(i)==')'&& st.peek()=='('){
                st.pop();
            }
        }
        if(st.isEmpty()){
            System.out.println("true");
        }else{
            System.out.println("false");
        }
    }
}