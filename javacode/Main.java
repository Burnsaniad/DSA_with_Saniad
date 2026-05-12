// package javacode;

class Data<T extends Number> {   //* T must be a subclass of Number
    private T value;

    public Data(T value) {
        this.value = value;
    }

    public double doubleValue() {
        return value.doubleValue(); //* Number methods can be used
    }
}

public class Main {
    public static void main(String[] args) {
        Data<Integer> d1 = new Data<>(10);   //* ✅ Integer is a subclass of Number
        Data<Double> d2 = new Data<>(5.5);   //* ✅ Double is a subclass of Number

        // Data<String> d3 = new Data<>("Hello"); //! ❌ Compile-time error
        System.out.println(d1.doubleValue());
        System.out.println(d2.doubleValue());
    }
}
