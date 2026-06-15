class  FactorialCalculator {
    // Recursive method to calculate the factorial of a number
    int factorial(int num) {
        // Base case: factorial of 0 or 1 is 1
        if (num == 0 || num == 1) {
            return 1;
        }
        // Recursive case: num * factorial of (num - 1)
        return num * factorial(num - 1);
    }
}

public class recursions{
    public static void main(String[] args) {
        FactorialCalculator calculator = new FactorialCalculator();
        int number = 5;
        int result = calculator.factorial(number);

        System.out.println("Factorial of " + number + " is: " + result);
    }
}
