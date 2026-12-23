import java.util.*;

public class P831A {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();
        int[] arr = new int[n];
        for (int i = 0; i < n; i++) {
            arr[i] = sc.nextInt();
        }

        int i = 1;
        while (i < n && arr[i] > arr[i - 1]) i++;   // increasing
        while (i < n && arr[i] == arr[i - 1]) i++;  // constant
        while (i < n && arr[i] < arr[i - 1]) i++;   // decreasing

        System.out.println(i == n ? "YES" : "NO");
    }
}