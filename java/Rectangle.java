public class Rectangle {
    // Attributes
     double length;
     double width;

    // Parameterized constructor
    public Rectangle(double length, double width) {
        this.length = length;
        this.width = width;
    }

    // Method to calculate and return area
    public double calculateArea() {
        return length * width;
    }

    // Main method to test the class
    public static void main(String[] args) {
        Rectangle rectangle = new Rectangle(5.0, 3.0);
        System.out.println("Area of Rectangle: " + rectangle.calculateArea());
    }
}