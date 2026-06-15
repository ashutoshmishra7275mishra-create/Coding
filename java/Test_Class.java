// Test_Class.java

class Call_By_Value {
    int inputData(int a, int b) {
        int sum = a + b;
        System.out.println("Value of first variable A : " + a + "\nValue of second variable B : " + b);
        return sum;
    }
}

public class Test_Class {
    public static void main(String[] args) {
        Call_By_Value cb = new Call_By_Value();
        int value = cb.inputData(10, 20);
        System.out.println("Addition is: " + value);
    }
}
