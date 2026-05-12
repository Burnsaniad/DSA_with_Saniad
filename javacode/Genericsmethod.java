class Genericsmethod {
    public <T> void printElement(T element){
        System.out.println("Element: " + element);
    }
    public static void main(String[] args){
        Genericsmethod obj = new Genericsmethod();
        obj.<Integer>printElement(10);
        obj.<Float>printElement(10.5f);
        obj.<String>printElement("Saniad Islam");
        obj.<Boolean>printElement(true);
    }
}
