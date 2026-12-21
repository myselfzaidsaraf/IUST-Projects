#include <stdio.h>
#include <stdlib.h>

void toh(int n, char from, char aux, char to);

int main()
{
    int n;
    printf("Enter the number of discs : ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number of discs.\n");
        exit(0);
    }

    toh(n, 'A', 'B', 'C');

    return 0;
}

void toh(int n, char from, char aux, char to)
{
    if (n == 1) {
        printf("Move disc 1 from %c to %c\n", from, to);
        return;
    }
    toh(n - 1, from, to, aux);
    printf("Move disc %d from %c to %c\n", n, from, to);
    toh(n - 1, aux, from, to);
}
