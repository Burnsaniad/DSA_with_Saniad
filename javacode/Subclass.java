class Supercontruc {
    Supercontruc(){
        System.out.println("Super class constructor");
        show();
    }
    void show(){
        System.out.println("Super class method");
    }
}

public class Subclass extends Supercontruc{
    Subclass(){
        System.out.println("Child constructor"); // Call to superclass constructor
    }

    void show(){
        System.out.println("Child method");
        super.show(); // Call to superclass method
    }

    public static void main(String[] args) {
        Subclass obj = new Subclass();
    }
}