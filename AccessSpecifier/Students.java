public class Students {
    private String name;

    public void setterName(String name) {
        this.name = name;
    }

    public String getterName() {
        return name;
    }

    public void display() {
        System.out.println("Student Name: " + name);
    }

    public static void main(String[] args) {
        Students student = new Students();
        student.setterName("Saniad Islam");
        student.display();
    }
}
