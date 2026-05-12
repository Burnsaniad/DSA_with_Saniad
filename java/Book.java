public class Book {
    // Attributes
     String title;
     String author;
     double price;

    // Constructor with no parameters
    public Book() {
        this.title = "Unknown Title";
        this.author = "Unknown Author";
        this.price = 0.0;
    }

    // Constructor with 2 parameters (title, author)
    public Book(String title, String author) {
        this.title = title;
        this.author = author;
        this.price = 0.0;
    }

    // Constructor with 3 parameters (title, author, price)
    public Book(String title, String author, double price) {
        this.title = title;
        this.author = author;
        this.price = price;
    }

    // Method to print book details
    public void printDetails() {
        System.out.println("Title: " + title);
        System.out.println("Author: " + author);
        System.out.println("Price: $" + price);
        System.out.println();
    }

    // Main method to test all constructors
    public static void main(String[] args) {
        // Testing no-parameter constructor
        Book book1 = new Book();
        System.out.println("No-parameter constructor:");
        book1.printDetails();

        // Testing 2-parameter constructor
        Book book2 = new Book("The Great Gatsby", "F. Scott Fitzgerald");
        System.out.println("Two-parameter constructor:");
        book2.printDetails();

        // Testing 3-parameter constructor
        Book book3 = new Book("1984", "George Orwell", 19.99);
        System.out.println("Three-parameter constructor:");
        book3.printDetails();
    }
}