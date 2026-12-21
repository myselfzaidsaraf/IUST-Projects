#include <stdio.h>
#include <stdlib.h>

int sum(int n) {
    if (n == 0)
        return 0;
    else
        return (n % 10) + sum(n / 10);
}

int main() {
    int num, ans;

    printf("Enter a number: ");
    scanf("%d", &num);

    ans = sum(num);
    printf("Sum of digits = %d", ans);

    return 0;
}
