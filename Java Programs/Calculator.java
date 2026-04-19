public class Calculator {
    public static void main(String[] args) {
        Subtract obj1 = new Subtract();
        System.out.println(obj1.calculate());
    }
}
class Sum {
    double a = 4;
    double b = 10;
    double calculate(){
        return a+b;
    }
}
class Subtract extends Sum{
//   Overrriden function
    double calculate(){
        return a-b;
    }
}
