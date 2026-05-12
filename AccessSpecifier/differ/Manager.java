package differ;
import employee.Person;


public class Manager extends Person {
    public void display() {
        System.out.println("Manager Age: " + age); // Accessing protected member from Person class
    }
    public static void main(String[] args) {
        Manager manager = new Manager();
        manager.display();
    }
}

