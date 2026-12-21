#include <stdio.h>
#include <stdlib.h>

void heapify(int a[], int n, int i) {
    int max = i, l = 2 * i + 1, r = 2 * i + 2, temp;
    if (l < n && a[l] > a[max])
        max = l;
    if (r < n && a[r] > a[max])
        max = r;
    if (max != i) {
        temp = a[i];
        a[i] = a[max];
        a[max] = temp;
        heapify(a, n, max);
    }
}

void heapsort(int a[], int n) {
    int i, temp;
    for (i = n / 2 - 1; i >= 0; i--)
        heapify(a, n, i);
    for (i = n - 1; i > 0; i--) {
        temp = a[0];
        a[0] = a[i];
        a[i] = temp;
        heapify(a, i, 0);
    }
}

int main() {
    int a[50], n, i;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    heapsort(a, n);

    printf("Sorted Array is\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}
