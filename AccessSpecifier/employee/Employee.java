package employee;


public class Employee extends Person {
    public void display() {
        System.out.println("Employee Age: " + age);
    }
    public static void main(String[] args) {
        Employee employee = new Employee();
        employee.display();
    }
}
