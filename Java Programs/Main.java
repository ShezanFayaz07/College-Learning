public class Main {
    public static void main(String[] args) {
        C obj1 = new C();
        obj1.showk();
        obj1.showi();
        obj1.showj();
    }
}
class A{
    int i = 10;
    void showi(){
        System.out.println("Value of i "+i);
    }
}
class B extends A{
    int j = 4;
    void showj(){
        System.out.println("Value of j "+j);
    }
}
class C extends B{
    int k = 5;
    void showk(){
        System.out.println("Value of k "+k);
    }
}