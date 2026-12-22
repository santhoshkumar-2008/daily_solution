import java.util.Scanner;

public class 1023B {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        long n = sc.nextLong();
        long k = sc.nextLong();
        sc.close();

        // smallest possible value for a
        long L = Math.max(1, k - n);
        // largest possible value for a
        long R = Math.min(n - 1, (k - 1) / 2);

        long ans = (L <= R) ? (R - L + 1) : 0;
        System.out.println(ans);
    }
}
