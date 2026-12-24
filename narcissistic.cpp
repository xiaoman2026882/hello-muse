#include <iostream>
#include <cmath>
using namespace std;

// 输出 1~1000 的水仙花数（各位数字的位数次方之和等于本身）
int main() {
    for (int n = 1; n <= 1000; n++) {
        int temp = n, digits = 0, sum = 0;
        while (temp > 0) { digits++; temp /= 10; }
        temp = n;
        while (temp > 0) {
            int d = temp % 10;
            sum += pow(d, digits);
            temp /= 10;
        }
        if (sum == n) cout << n << " ";
    }
    cout << endl;
    return 0;
}
// 运行结果: 1 2 3 4 5 6 7 8 9 153 370 371 407
