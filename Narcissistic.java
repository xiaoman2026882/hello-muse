public class Narcissistic {
    // 输出 1~1000 的水仙花数（各位数字的位数次方之和等于本身）
    public static void main(String[] args) {
        for (int n = 1; n <= 1000; n++) {
            int temp = n, digits = 0, sum = 0;
            while (temp > 0) { digits++; temp /= 10; }
            temp = n;
            while (temp > 0) {
                int d = temp % 10;
                sum += Math.pow(d, digits);
                temp /= 10;
            }
            if (sum == n) System.out.print(n + " ");
        }
        System.out.println();
    }
}
// 运行结果: 1 2 3 4 5 6 7 8 9 153 370 371 407
