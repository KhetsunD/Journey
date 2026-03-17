import java.util.*;
public class FunnyString{
    public static void main(){
        Scanner sc= new Scanner(System.in);
        String str= sc.nextLine();
        StringTokenizer st= new StringTokenizer(str,"", true);
        Stack<Character> rev= new Stack<>();
        Stack<Character> org= new Stack<>();
        while(st.hasMoreTokens()){
            String c=st.nextToken();
            for(int i=0;i<str.length();i++){
                char cr= str.charAt(i);
                if(cr=='A'||cr=='a'){
                    cr=(char)(cr+4);
                }else if(cr=='E'||cr=='e'){
                    cr=(char)(cr+4);
                }else if(cr=='I'||cr=='i'){
                    cr=(char)(cr+6);
                }else if(cr=='O'||cr=='o'){
                    cr=(char)(cr+6);
                }else if(cr=='U'){
                    cr='A';
                }else if(cr=='u'){
                    cr='a';
                }
                rev.push(cr);
            }
        }
        while(!rev.isEmpty()){
            org.push(rev.pop());
        }
        while(!org.isEmpty()){
            System.out.print(org.pop());
        }
    }
}