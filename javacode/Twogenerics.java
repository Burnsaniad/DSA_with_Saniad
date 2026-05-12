class Twogenerics<T, U> {
    T a;
    U b;
    Twogenerics(T a, U b){
        this.a = a;
        this.b = b;
    }
    void stranger(){
        System.out.println(a);
        System.out.println(b);
    }

    public static void main(String[] args) {
        Twogenerics<Integer, String> obj = new Twogenerics<Integer, String>(10, "Saniad Islam");
        obj.stranger();
        Twogenerics<String, Double> obj2 = new Twogenerics<String, Double>("Saniad", 10.5);
        obj2.stranger();
    }
}
