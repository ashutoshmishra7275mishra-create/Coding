import java.util.Scanner;
public class Functions1 {
    //public static int calculateSum(int a, int b) {
        //int sum = a + b;
       // return sum;
    //}
    public static int calculateProduct(int a,int b){
        return a*b;
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter first number: ");
        int a = sc.nextInt();
        System.out.print("Enter second number: ");
        int b = sc.nextInt();

        //int sum = calculateSum(a, b);
       // System.out.println("Sum of 2 numbers is: " + sum);
       System.out.println("Product of 2 numbers is:"+calculateProduct(a,b));
    }
}
