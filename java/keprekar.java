import java.util.*;
public class Kaprekar{
    public static boolean Check(String str){
        boolean b=false;
        int c=(int)Math.pow(Integer.parseInt(str),2);
        String g=Integer.toString(c);
        for(int i=1;i<g.length();i++){
            String str1=g.substring(0,i);
            String str2=g.substring(i);
            if(Integer.parseInt(str)==Integer.parseInt(str1)+Integer.parseInt(str2)){
                b=true;
                break;
            }
        }
        return b;
    }
    public static void main(){
        Scanner sc= new Scanner(System.in);
        String input=sc.nextLine();
        if(Check(input)){
            System.out.println("Yes, your number is a Kaprekar number");
        }else{
            System.out.println("No, your number is not a Kaprekar number");
        }
    }
}