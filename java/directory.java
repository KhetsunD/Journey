import java.util.*;
public class Directory{
    private static void delete(Stack st){
        if(!st.isEmpty()){
            st.pop();
        }
    }
    private static boolean isValid(String str){
        if(str.charAt(0)!='/'){
            return false;
        }
        return true;
    }
    public static void main(){
        Stack<String> st= new Stack<>();
        Scanner sc= new Scanner(System.in);
        String str= sc.nextLine();
        StringTokenizer sr=new StringTokenizer(" ");
        if(isValid(str)){
            sr=new StringTokenizer(str,"/");
        }else{
            System.out.println("input not valid");
            System.exit(0);
        }
        while(sr.hasMoreTokens()){
            String b= sr.nextToken();
            switch (b){
                case ".." :
                    delete(st);
                    break;
                case".":
                    break;
                default:
                    st.push(b);
                    break;
            }
        }
        if(st.isEmpty()){
            System.out.println("/");
        }else{
            Stack<String> stc= new Stack<>();
            while(!st.isEmpty()){
                stc.push(st.pop());
            }
            while(!stc.isEmpty()){
                System.out.print("/"+stc.pop());
            }
        }
    }
}