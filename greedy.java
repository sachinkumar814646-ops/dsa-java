
public class Main {

    public static void main(String[] args) {

        int[] coins = {50, 20, 10, 5, 1};

        int amount = 70;
        int count = 0;

        for (int i = 0; i < coins.length; i++) {

            if (amount >= coins[i]) {

                int number = amount / coins[i];

                count += number;

                amount = amount % coins[i];
            }
        }

        System.out.println("Minimum coins: " + count);
    }
}






public class Main {
    public static void main(String[] args) {

        int[] coins = {10, 5, 2, 1};
        int amount = 23;

        int count = 0;

        for (int coin : coins) {

            while (amount >= coin) {

                amount -= coin;
                count++;

                System.out.println("Selected: " + coin);
            }
        }

        System.out.println("Total coins: " + count);
    }
}






// ACTIVITY SELECTION

import java.util.Arrays;

public class Main {

    public static void main(String[] args) {

        int[] start = {1, 3, 0, 5, 8, 5};
        int[] end = {2, 4, 6, 7, 9, 9};

        int n = start.length;

        // Sort activities by finishing time
        Integer[] index = new Integer[n];

        for (int i = 0; i < n; i++) {
            index[i] = i;
        }

        Arrays.sort(index,
            (a, b) -> Integer.compare(end[a], end[b]));

        int count = 1;
        int lastEnd = end[index[0]];

        System.out.println("Selected activity: " + index[0]);

        for (int i = 1; i < n; i++) {

            int current = index[i];

            if (start[current] >= lastEnd) {

                count++;

                lastEnd = end[current];

                System.out.println(
                    "Selected activity: " + current);
            }
        }

        System.out.println("Total activities: " + count);
    }
}






import java.util.Arrays;

class Item {
    int weight;
    int value;

    Item(int weight, int value) {
        this.weight = weight;
        this.value = value;
    }
}

public class Main {

    public static void main(String[] args) {

        Item[] items = {
            new Item(10, 60),
            new Item(20, 100),
            new Item(30, 120)
        };

        int capacity = 50;

        // Sort by value/weight ratio in descending order
        Arrays.sort(items, (a, b) ->
            Double.compare(
                (double) b.value / b.weight,
                (double) a.value / a.weight
            )
        );

        double totalProfit = 0;

        for (Item item : items) {

            if (capacity == 0) {
                break;
            }

            if (item.weight <= capacity) {

                // Take the complete item
                capacity -= item.weight;
                totalProfit += item.value;

            } else {

                // Take a fraction of the item
                double fraction =
                    (double) capacity / item.weight;

                totalProfit += item.value * fraction;

                capacity = 0;
            }
        }

        System.out.println("Maximum Profit: " + totalProfit);
    }
}





public class Main {

    public static void main(String[] args) {

        int[] weight = {10, 20, 30};
        int[] value = {60, 100, 120};

        int capacity = 50;
        int n = weight.length;

        // Step 1: Sort by value/weight ratio
        // Descending order using Bubble Sort

        for (int i = 0; i < n - 1; i++) {

            for (int j = 0; j < n - i - 1; j++) {

                double ratio1 =
                    (double) value[j] / weight[j];

                double ratio2 =
                    (double) value[j + 1] / weight[j + 1];

                if (ratio1 < ratio2) {

                    // Swap weights
                    int tempWeight = weight[j];
                    weight[j] = weight[j + 1];
                    weight[j + 1] = tempWeight;

                    // Swap values
                    int tempValue = value[j];
                    value[j] = value[j + 1];
                    value[j + 1] = tempValue;
                }
            }
        }

        // Step 2: Apply Greedy Algorithm

        double totalProfit = 0;

        for (int i = 0; i < n; i++) {

            if (capacity == 0) {
                break;
            }

            if (weight[i] <= capacity) {

                totalProfit += value[i];
                capacity -= weight[i];

            } else {

                double fraction =
                    (double) capacity / weight[i];

                totalProfit += value[i] * fraction;

                capacity = 0;
            }
        }

        System.out.println("Maximum Profit: " + totalProfit);
    }
}







public class Main {

    public static void main(String[] args) {

        int[] weight = {10, 20, 30};
        int[] value = {60, 100, 120};

        int capacity = 50;
        int n = weight.length;

        int[][] dp = new int[n + 1][capacity + 1];

        // Build DP table
        for (int i = 1; i <= n; i++) {

            for (int w = 0; w <= capacity; w++) {

                // Don't select current item
                dp[i][w] = dp[i - 1][w];

                // Select current item if it fits
                if (weight[i - 1] <= w) {

                    int include =
                        value[i - 1] +
                        dp[i - 1][w - weight[i - 1]];

                    dp[i][w] = Math.max(
                        dp[i][w],
                        include
                    );
                }
            }
        }

        System.out.println(
            "Maximum Profit: " + dp[n][capacity]
        );
    }
}
