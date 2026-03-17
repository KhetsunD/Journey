import java.util.*;
public class Charge{
    private double x,y;
    private final double q;
    private static final double K=8.99*Math.pow(10,9);
    public Charge(double q,double x,double y){
        this.q=q;
        this.x=x;
        this.y=y;
    }
    public double potentialAt(double x,double y){
        double x1=x-this.x;
        double y1=y-this.y;
        return((K*q)/Math.sqrt((x1*x1)+(y1*y1)));
    }
    public String toString(){
        return("the potential at point "+x+" and "+y+" is "+q);
    }
    public static void main(){
        Scanner sc= new Scanner(System.in);
        System.out.println("please input the x co-ordinate of your charge");
        
    }
}