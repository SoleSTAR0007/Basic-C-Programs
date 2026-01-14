#include <stdio.h>
#include <math.h>
int armstrong_num(int num) {
    int og_num, remainder, n = 0, result = 0;
    og_num = num;
    while (og_num != 0) {
        og_num /= 10;
        ++n;
    }
    og_num = num;
    while (og_num != 0) {
        remainder = og_num % 10;
        result += pow(remainder, n);
        og_num /= 10;
    }
    return result == num;
}
int main() {
    int num = 153;
    if (armstrong_num(num)) {
        printf("%d is an Armstrong number.\n",num);
    } else {
        printf("%d is not an Armstrong number.\n", num);
    }
    return 0;
}
