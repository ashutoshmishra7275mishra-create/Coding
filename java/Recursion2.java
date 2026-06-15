public class Recursion2 {
    public static void printNumber(int n){
        if(n==6){
            return;       //print 1 to 5
        }
        System.out.println(n);
        printNumber(n+1);
    }
    public static void main(String args[]){
        int n=1;
        printNumber(n);//n=1
       }
}
