

public class Car {
    String name;
    int speed;

    void accelator(){
        speed += 10;
        System.out.println(name + " has " + speed + " km/h speed"); 
    }

    void brake(){
        speed -= 10;
        System.out.println(name + " has " + speed + " km/h speed");
    }
    public static void main(String[] args) {
        Car car1 = new Car();
        car1.name = "Toyota";
        car1.speed = 60;
        
        car1.accelator();
        car1.brake();
    }
}
