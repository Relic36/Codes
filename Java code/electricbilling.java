import java.util.*;
public class electricbilling {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter the number of units consumed: ");
        int units = sc.nextInt();
        double billAmount;
        if (units <= 100) {
            billAmount = 0.0;
        } else {
            billAmount = (units - 100) * 5.0;
        }
        System.out.println("Total electricity bill: " + billAmount);
        sc.close();
    }
    
}
