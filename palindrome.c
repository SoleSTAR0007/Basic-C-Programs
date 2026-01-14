#include <stdio.h>
int is_palindrome(int num) {
    int original_num, reversed_num = 0, remainder;
    original_num = num;
    while (num != 0) {
        remainder = num % 10;
        reversed_num = reversed_num * 10 + remainder;
        num /= 10;
    }
    return original_num == reversed_num;
}

int main() {
    int number = 12521;
    if (is_palindrome(number)) {
        printf("%d is a palindrome.\n", number);
    } else {
        printf("%d is not a palindrome.\n", number);
    }
    return 0;
}
