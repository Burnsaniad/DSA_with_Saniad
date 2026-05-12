class Generics<T> {
    T something;
    Generics(T something){
        this.something = something;
    }

    void setSomething(){
        System.out.println(something);
    }

    public static void main(String[] args) {
        Generics<Integer> obj = new Generics<Integer>(10);
        obj.setSomething();
        Generics<String> obj2 = new Generics<String>("Saniad Islam");
        obj2.setSomething();
    }
}
