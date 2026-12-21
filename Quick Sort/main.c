#include <stdio.h>
#include <stdlib.h>

void quick(int a[], int low, int high) {
    int i, j, p, temp;
    if (low < high) {
        p = low;
        i = low;
        j = high;
        while (i < j) {
            while (a[i] <= a[p] && i < high)
                i++;
            while (a[j] > a[p])
                j--;
            if (i < j) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
        temp = a[p];
        a[p] = a[j];
        a[j] = temp;
        quick(a, low, j - 1);
        quick(a, j + 1, high);
    }
}

int main() {
    int a[50], n, i;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    quick(a, 0, n - 1);

    printf("Sorted Array is\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}
