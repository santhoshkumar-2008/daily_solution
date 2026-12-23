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
        int i =0;
        for(int j = i;j < a-1;j++)
        {
            if(arr[j] < arr[j+1])
            {
                i++;
            }
            else
            {
                i++;
                break;
            }
        }
        for(int j = i;j < a-1;j++)
        {
            if(arr[j] == arr[j+1])
            {
                i++;
            }
            else
            {
                i++;
                break;
            }
        }
        for(int j = i;j < a-1;j++)
        {
            if(arr[j] > arr[j+1])
            {
                i++;
            }
            else
            {
                i++;
                break;
            }
        }
        if(i != a-2)
        {
            System.out.println("NO");
        }
        else
        {
            System.out.println("YES");
        }

    }
}