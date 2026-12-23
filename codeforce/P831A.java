import java.util.*;
public class P831A{
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);
        int a =sc.nextInt();
        int[] arr = new int[a];
        for(int i =0;i<a;i++)
        {
            arr[i] = sc.nextInt();
        }
        if(a == 1) 
        {
            System.out.println("YES");
            return;
        }
        int i =0;
        for(int j = 1;j < a;j++)
        {
            i = j;
            if(arr[j-1] >= arr[j])
            {
                break;
            }
        }
        for(int j = i;j < a;j++)
        {
            i = j;
            if(arr[j-1] < arr[j])
            {
                i++;
                break;
            }
        }
        if(i != a-1)
        {
            System.out.println("NO");
        }
        else
        {
            System.out.println("YES");
        }

    }
}