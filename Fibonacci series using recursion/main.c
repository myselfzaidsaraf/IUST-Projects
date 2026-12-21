#include <stdio.h>
#include <stdlib.h>

int fibonacci(int n);

int main()
{
    int n;
    printf("Enter the number of terms : ");
    scanf("%d", &n);
    printf("The Fibonacci series upto %d terms are\n",n);
    for (int i=0;i<n;i++){
        printf("%d ", fibonacci(i));
    }
       return 0;
}

int fibonacci(int n){
    if (n == 0){
        return 0;
    }
    if (n == 1){
        return 1;
    }
    return fibonacci(n-1) + fibonacci(n-2);
}
