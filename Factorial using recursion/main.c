#include <stdio.h>
#include <stdlib.h>

int factorial(int num);
int main()
{
    int num;
    printf("Enter a number : ");
    scanf("%d", &num);

    printf("The factorial of %d is %d", num,factorial(num));
    return 0;
}

int factorial(int num){
    if (num == 1 || num == 0){
        return 1;
    }
    int factNm1 = factorial(num-1);
    int factN = factNm1 * num;
    return factN;

    //(return factorial(num-1) * num;)
}
