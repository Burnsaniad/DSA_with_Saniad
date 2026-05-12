public class Students {
    // Attributes
    private String name;
    private int roll;

    // Default constructor
    public Students(String n, int r) {
        name = n;
        roll = r;
    }

    // Method to display values
    public void display() {
        System.out.println("Name: " + name);
        System.out.println("Roll: " + roll);
    }

    // Main method to test the class
    public static void main(String[] args) {
        Students student = new Students("Saniad Islam", 874);
        student.display();
    }
}