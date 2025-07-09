import java.util.Scanner;

class Practice {
    int a = 10;
    int b;

    void divide() throws ArithmeticException {
        b = 0;
        int c = a / b;
        System.out.println(c);
    }
}

class prctice_exception {
    public static void main(String[] args) {
        Practice p = new Practice();
        try {
            p.divide();
        } catch (ArithmeticException e) {
            System.out.println("Caught ArithmeticException: " + e.getMessage());
        }
    }
}
