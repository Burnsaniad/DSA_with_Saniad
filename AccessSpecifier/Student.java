public class Student {
    public String name;

    public void display() {
        System.out.println("Student Name: " + name);
    }

    public static void main(String[] args) {
        Student student = new Student();
        student.name = "Saniad Islam";
        student.display();
    }
}