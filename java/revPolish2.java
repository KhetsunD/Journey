import java.util.*;
public class revPolish2{
    private static int add(int n,int m){
        return n+m;
    }
    private static int sub(int n,int m){
        return n-m;
    }
    private static int prod(int n,int m){
        return n*m;
    }
    private static int div(int n,int m){
        if(m==0){
            System.out.println("Math eror");
            System.exit(0);
        }
        return n/m;
    }
    public static boolean valid(String s){
        for(int i=0;i<s.length();i++){
            if(Character.isDigit(s.charAt(0))){
                return true;
            }
        }
        return false;
    }
    public static void main()throws StringIndexOutOfBoundsException{
        Scanner sc=new Scanner(System.in);
        System.out.println("how many tokens are in your term");
        int n=sc.nextInt();
        String arr[]= new String[n];
        System.out.println("input your term token by token");
        for(int i=0;i<n;i++){
            arr[i]=sc.next();
        }
        Stack<Integer> st= new Stack<>();
        for(int i=0;i<n;i++){
            if(Character.isDigit(arr[i].charAt(0))){
                st.push(Integer.parseInt(arr[i]));
            }else if(arr[i].charAt(0)=='-'&&Character.isDigit(arr[i].charAt(1))){
                    st.push(Integer.parseInt(arr[i]));
            }else{
                int k;
                int l;
                switch (arr[i].charAt(0)){
                    case '+':
                        k=st.pop();
                        l=st.pop();
                        st.push(add(l,k));
                        break;
                    case'-':
                        k=st.pop();
                        l=st.pop();
                        st.push(sub(l,k));
                        break;
                    case'*':
                        k=st.pop();
                        l=st.pop();
                        st.push(prod(l,k));
                        break;
                    case'/':
                        k=st.pop();
                        l=st.pop();
                        st.push(div(l,k));
                        break;
                    default:
                        System.out.println("not valid");
                        System.exit(0);
                }
            }
        }
        while(!st.isEmpty()){
            System.out.println(st.pop());
        }
    }
}