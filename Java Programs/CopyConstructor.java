class Box{
    double width;
    double height;
    double length;

Box(Box ob){
    width = ob.width;
    height = ob.height;
    length = ob.length;
}
Box(double w,double h,double l){
    width = w;
    height = h;
    length = l;
}
Box(){
    width = -1;
    height = -1;
    length = -1;
}
double volume(){
    return width*height*length;
}
}
class CopyConstructor{
    public static void main(String []args){
        Box myBox1 = new Box(2,3,1);
        Box myBox2 = new Box();
        Box myClone = new Box(myBox1);
        double Vol;
        Vol = myBox1.volume();
        System.out.println("Volume of myBox1 "+Vol);
        Vol = myBox2.volume();
        System.out.println("Volume of myBox2 "+Vol);
        Vol = myClone.volume();
        System.out.println("Volume of myClone "+Vol);
    }
}