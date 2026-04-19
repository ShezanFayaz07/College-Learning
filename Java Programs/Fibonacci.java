import java.util.Scanner;

public class Fibonacci {
    public static void main(String[] args) {
        Scanner inpt = new Scanner(System.in);
        int n = inpt.nextInt();
        int a = 0;
        int b = 1;
        int count = 2;
        while(count<n){
            int temp = b;
            b = a+b;
            a = temp;
            count++;
        }
        System.out.println(b);
    }
}                 