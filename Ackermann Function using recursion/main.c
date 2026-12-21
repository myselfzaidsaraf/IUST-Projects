#include <stdio.h>
#include <stdlib.h>

int ackermann(int m, int n) {
    if (m == 0)
        return n + 1;
    else if (m > 0 && n == 0)
        return ackermann(m - 1, 1);
    else
        return ackermann(m - 1, ackermann(m, n - 1));
}

int main() {
    int m, n, ans;

    printf("Enter m and n: ");
    scanf("%d %d", &m, &n);

    ans = ackermann(m, n);
    printf("Result = %d", ans);

    return 0;
}
