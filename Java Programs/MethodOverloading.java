public class MethodOverloading {
    public static void main(String[] args) {
        Calculate calc = new Calculate();
        System.out.println(calc.add(10,12));
        System.out.println(calc.add(3.2,5.3));
        System.out.println(calc.add(4,9,12));
    }
}
class Calculate{
    int add(int a,int b){
        return a+b;
    }
    int add(int a,int b, int c){
        return a+b+c;
    }
    double add(double a,double b){
        return a+b;
    }
}
