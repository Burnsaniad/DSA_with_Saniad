public class Circle {
    double radius;

    // Constructor with int radius
    public Circle(int radius) {
        this.radius = radius;
    }

    // Constructor with double radius
    public Circle(double radius) {
        this.radius = radius;
    }

    // Method to calculate area
    public double getArea() {
        return Math.PI * radius * radius;
    }

    // Method to display info
    public void display() {
        System.out.println("Radius: " + radius);
        System.out.println("Area: " + getArea());
    }

    public static void main(String[] args) {
        Circle circle1 = new Circle(5);       // int constructor
        Circle circle2 = new Circle(7.5);     // double constructor

        circle1.display();
        System.out.println();
        circle2.display();
    }
}
