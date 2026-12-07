import java.util.*;
public class working {
    public static void main(String[] args) {
        System.out.println("This is a working class.");
        System.out.println("Enter any number: ");
        Scanner sca = new Scanner(System.in);
        int num = sca.nextInt();
        System.out.println("You entered: " + num);
        sca.close();
    }
}
