// Class to represent a Student
public class Student {
    // Attributes
    String name;
    int rollNumber;
    String address;
    String contactNo;

    // Method to set all information
    public void setDetails(String n, int r, String a, String c) {
        name = n;
        rollNumber = r;
        address = a;
        contactNo = c;
    }

    // Method to display all details
    public void displayDetails() {
        System.out.println("Student Details:");
        System.out.println("Name: " + name + "\n" + "Roll Number: " + rollNumber + "\n" +
                           "Address: " + address + "\n" + "Contact No: " + contactNo);
    }
    // Main method to test the class
    public static void main(String[] args) {
        Student student1 = new Student();
        student1.setDetails("Alice", 101, "123 Street, City", "0123456789");
        student1.displayDetails();
    }
}
