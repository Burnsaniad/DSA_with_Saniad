public class Calculator {

    // add two numbers
    public int add(int a, int b) {
        return a + b;
    }

    // subtract two numbers
    public int subtract(int a, int b) {
        return a - b;
    }

    // multiply two numbers
    public int multiply(int a, int b) {
        return a * b;
    }

    // divide two numbers
    public double divide(int a, int b) {
        if (b == 0) {
            System.out.println("Error: Cannot divide by zero.");
            return 0;
        }
        return (double) a / b;
    }

    // find the remainder
    public int remainder(int a, int b) {
        if (b == 0) {
            System.out.println("Error: Cannot divide by zero for remainder.");
            return 0;
        }
        return a % b;
    }
    
    public static void main(String[] args) {
        Calculator calculator = new Calculator();
       
        int num1 = 5;
        int num2 = 4;

        System.out.println("Sum: " + calculator.add(num1, num2));
        System.out.println("Difference: " + calculator.subtract(num1, num2));
        System.out.println("Product: " + calculator.multiply(num1, num2));
        System.out.println("Quotient: " + calculator.divide(num1, num2));
        System.out.println("Remainder: " + calculator.remainder(num1, num2));
    } 
}

