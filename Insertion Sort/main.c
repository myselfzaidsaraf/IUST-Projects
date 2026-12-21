#include <stdio.h>
#include <stdlib.h>

void insertion(int a[], int n) {
    int i, j, temp;
    for (i = 1; i < n; i++) {
        temp = a[i];
        j = i - 1;
        while (j >= 0 && a[j] > temp) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = temp;
    }
}

int main() {
    int a[50], n, i;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    insertion(a, n);

    printf("Sorted Array is\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}
