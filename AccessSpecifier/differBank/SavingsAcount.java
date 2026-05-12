package differBank;
import bank.BankAcount;
public class SavingsAcount extends BankAcount {
    
    public void display() {
        getBalance(); // Accessing protected method from BankAcount class
        displayDetails(); // Accessing public method from BankAcount class
        // System.out.println("Savings Account" + accountNumber); // Accessing private member from BankAcount class will cause an error
    }

    public static void main(String[] args) {
        SavingsAcount savingsAcount = new SavingsAcount();
        savingsAcount.accountNumber = "123456"; // Accessing private member from BankAcount class will cause an error
        savingsAcount.display();
    }
    
    

}
