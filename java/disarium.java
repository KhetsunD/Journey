import java.util.*;
public class Disarium{
    int num;
    public Disarium(){
        num=0;
    }
    public Disarium(int n){
        num=n;
    }
    public int countDigit(){
        int count=0;
        int n=num;
        while(n!=0){
            n/=10;
            count++;
        }
        return count;
    }
    public int pwrSumOfDigits(int n, int m){
        int sum=0;
        if(m!=1){
            int k=n%10;
            sum+=Math.pow(k,m);
            m--;
            n/=10;
            pwrSumOfDigits(n,m);
        }else if(m==1){
            sum+=n;
        }
        return sum;
    }
    public void check(){
        int m=countDigit();
        if(pwrSumOfDigits(num,m)==num){
            System.out.println("The number is a Disarium");
        }else{
            System.out.println("The number is not a Disarium");
        }
    }
}