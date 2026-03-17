import java.util.*;
public class encrypt2{
    public static boolean check(String str){
        boolean b=true;
        for(int i=0;i<str.length();i++){
            if(str.charAt(i)<'a'||str.charAt(i)>'z'){
                b=false;
            }
        }
        return b;
    }
    public static String encrypt(){
        Scanner sc= new Scanner(System.in);
        System.out.println("input the letter to be encoded.");
        String inp= sc.nextLine();
        inp=inp.toLowerCase();
        System.out.println("how many rows would you like to have encrypted?");
        int rows= sc.nextInt();
        if(!check(inp)){
            return "your input is not valid";
        }
        int count=0;
        String encrypt ="";
        Stack<Character> st= new Stack<>();
        int col=(int)(Math.ceil(inp.length()/rows))+2;
        for(int i=inp.length()-1;i>=0;i--){
            st.push(inp.charAt(i));
        }
        char ar[][]=new char[rows][col];
        for(int i=col-1;i>=0;i--){
            if(rows/2==0){
                for(int j=rows-1;j>=0;j--){
                    if(!st.isEmpty()){
                        ar[j][i]=st.pop();
                    }else{
                        ar[j][i]=(char)(97+(int)(Math.random()*26));
                        count++;
                    }
                }
            }else{
                for(int j=0;j<rows;j++){
                    if(!st.isEmpty()){
                        ar[j][i]=st.pop();
                    }else{
                        ar[j][i]=(char)(97+(int)(Math.random()*26));
                        count++;
                    }
                }
            }
        }
        for(int i=rows-1;i>=0;i--){
            for(int j=0; j<col; j++){
                encrypt = encrypt + ar[j][i];
            }
        }
        return encrypt; 
    }
    public static void main(){
        System.out.println(encrypt());
    }
}