// Git/GitHub ハンズオン用のサンプル C ファイル

#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int multiply(int a, int b) {
    return a * b;
}

int main(void) {
    int result = add(2, 3);
    printf("2 + 3 = %d\n", result);  // 正しくは 5 と表示されるべき
    return 0;
}

