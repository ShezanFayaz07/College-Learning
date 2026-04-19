public class ArmstrongNumber {
    public static void main(String[] args) {
        for (int i = 100; i < 1000; i++) {
            armstrongNumber(i);
        }
    }
     static void armstrongNumber(int a) {
        int rem , cub , sum;
        sum = 0;
        int n = a;
        while(n>0){
            rem = n%10;
            cub = rem*rem*rem;
            sum += cub;
            n /= 10;
        }
        if (sum==a){
            System.out.println(a);
        }
    }
}
