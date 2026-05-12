// package javacode;
class Invalid extends Exception{
    public Invalid(String message){
        super(message);
    }
}

class Invalidexception{
    void checkMark(int mark) throws Invalid{
        if(mark < 0 || mark > 100){
            throw new Invalid("Invalid mark: " + mark);
        }
    }

    public static void main(String[] args ){
        Invalidexception obj = new Invalidexception();
        try {
            obj.checkMark(130);
        } catch (Exception e) {
            // TODO: handle exception
            System.out.println("Handled: " + e.getMessage());
        }
    }
}

