

public class Main {

    static int fib(int n) {

        if (n <= 1) {
            return n;
        }

        return fib(n - 1) + fib(n - 2);
    }

    public static void main(String[] args) {

        int n = 5;

        System.out.println(fib(n));
    }
}


import java.util.Arrays;

public class Main {

    static int fib(int n, int[] dp) {

        // Base case
        if (n <= 1) {
            return n;
        }

        // Already calculated
        if (dp[n] != -1) {
            return dp[n];
        }

        // Calculate and store
        dp[n] = fib(n - 1, dp)
              + fib(n - 2, dp);

        return dp[n];
    }

    public static void main(String[] args) {

        int n = 5;

        int[] dp = new int[n + 1];

        Arrays.fill(dp, -1);

        System.out.println(fib(n, dp));
    }
}



public class Main {

    static int fib(int n) {

        int[] dp = new int[n + 1];

        // Base cases
        dp[0] = 0;

        if (n >= 1) {
            dp[1] = 1;
        }

        // Build answers from bottom to top
        for (int i = 2; i <= n; i++) {

            dp[i] = dp[i - 1] + dp[i - 2];
        }

        return dp[n];
    }

    public static void main(String[] args) {

        int n = 5;

        System.out.println(fib(n));
    }
}


public class Main {

    static int fib(int n) {

        if (n <= 1) {
            return n;
        }

        int prev2 = 0;
        int prev1 = 1;

        for (int i = 2; i <= n; i++) {

            int curr = prev1 + prev2;

            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;
    }

    public static void main(String[] args) {

        int n = 5;

        System.out.println(fib(n));
    }
}
