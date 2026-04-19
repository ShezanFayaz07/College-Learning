class DemoBoxWeight{
    public static void main(String[] args) {
            BoxWeight objA = new BoxWeight(2,3,4,5);
            BoxWeight objB = new BoxWeight(5,5,5,5);
            System.out.println(objB.Charges());
            System.out.println(objA.width);
            System.out.println(objA.height);
            System.out.println(objA.length);
            Box myBox2 = new Box();
            System.out.println(myBox2.width);
            System.out.println(myBox2.height);
            System.out.println(myBox2.length);
    }
}
class BoxWeight extends Box{
    double weight;
    BoxWeight(double w,double h,double l,double x){
        super(w, h, l);
        weight = x;
    }
    double Charges(){
        if (weight*height*length*width<500) {
            return 500;
        } else {
            return 1000;
        }
    }
}