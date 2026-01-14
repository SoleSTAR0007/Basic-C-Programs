#include <stdio.h>
int neon_num(int num) {
    int sq = num * num;
    int sum = 0;
    while (sq != 0) {
        sum += sq % 10;
        sq /= 10;
    }
    return sum == num;
}

int main() {
    int num = 9;
    if (neon_num(num)) {
        printf("%d is a neon number.\n", num);
    } else {
        printf("%d is not a neon number.\n", num);
    }
    return 0;
}
