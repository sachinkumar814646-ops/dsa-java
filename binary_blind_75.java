
class Solution {
    public int getSum(int a, int b) {

        while (b != 0) {

            int sum = a ^ b;

            int carry = (a & b) << 1;

            a = sum;
            b = carry;
        }

        return a;
    }
}




public class Solution {

    public int hammingWeight(int n) {

        int count = 0;

        while (n != 0) {

            n = n & (n - 1);

            count++;
        }

        return count;
    }
}




class Solution {

    public int[] countBits(int n) {

        int[] dp = new int[n + 1];

        for (int i = 1; i <= n; i++) {

            dp[i] = dp[i & (i - 1)] + 1;
        }

        return dp;
    }
}





class Solution {

    public int missingNumber(int[] nums) {

        int xor = nums.length;

        for (int i = 0; i < nums.length; i++) {

            xor ^= i;
            xor ^= nums[i];
        }

        return xor;
    }
}







public class Solution {

    public int reverseBits(int n) {

        int result = 0;

        for (int i = 0; i < 32; i++) {

            int bit = n & 1;

            result = (result << 1) | bit;

            n = n >>> 1;
        }

        return result;
    }
}





