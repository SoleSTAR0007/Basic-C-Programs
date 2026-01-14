#include <stdio.h>
void Evennum(int st, int end) {
    for (int i = st; i <= end; i++) {
        if (i % 2 == 0) {
            printf("%d ", i);
        }
    }
    printf("\n");
}
int main() {
    int st, end;
    printf("Enter the starting number: ");
    scanf("%d", &st);
    printf("Enter the ending number: ");
    scanf("%d", &end);
    
    printf("Even numbers between %d and %d are:\n", start, end);
    s(start, end);   
    return 0;
}
