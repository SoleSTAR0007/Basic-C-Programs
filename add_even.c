#include <stdio.h>
int add(int st, int end) {
    int total = 0;
    for (int num = st; num <= end; num++) {
        if (num % 2 == 0) {
            total += num;
        }
    }
    return total;
}
int main() {
    int st = 1;
    int end = 20;
    int rt = add(st, end);
    printf("The sum of even numbers between %d and %d is: %d\n", st, end, rt);
    return 0;
}
