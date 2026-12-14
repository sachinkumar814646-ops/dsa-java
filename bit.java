
public class Main {

    public static void bitManipulation(int num, int i) {

        // Step 1: Convert 1-based indexing to 0-based indexing
        i = i - 1;

        // Step 2: Get the ith bit
        int get = (num & (1 << i)) != 0 ? 1 : 0;

        // Step 3: Set the ith bit
        int set = num | (1 << i);

        // Step 4: Clear the ith bit
        int clear = num & (~(1 << i));

        System.out.println(get + " " + set + " " + clear);
    }

    public static void main(String[] args) {
        int num = 70;
        int i = 3;

        bitManipulation(num, i);
    }
}
