#include <stdio.h>
#include <stdlib.h>

#define MAX 100

void traverse(int arr[], int size);
void linearSearch(int arr[], int size, int key);
void binarySearch(int arr[], int size, int key);
void insertElement(int arr[], int *size, int pos, int val);
void deleteElement(int arr[], int *size, int pos);

int main()
{
    int arr[MAX], size, choice, key, pos, val;
    printf("Enter the size of array : ");
    scanf("%d", &size);

    printf("Enter %d elements of the array\n", size);
    for (int i = 0; i < size; i++){
        scanf("%d", &arr[i]);
    }

    while(1){
        printf("\nArray Operations Menu\n");
        printf("1 : Traversal\n");
        printf("2 : Linear Search\n");
        printf("3 : Binary Search\n");
        printf("4 : Insertion\n");
        printf("5 : Deletion\n");
        printf("6 : Exit\n");

        printf("Enter your choice : ");
        scanf("%d", &choice);

        switch (choice){
        case 1 :
            traverse(arr, size);
            break;
        case 2 :
            printf("Enter element to search: ");
            scanf("%d", &key);
            linearSearch(arr, size, key);
            break;
        case 3 :
            printf("Enter element to search: ");
            scanf("%d", &key);
            binarySearch(arr, size, key);
            break;
        case 4 :
            printf("Enter the value to insert: ");
            scanf("%d", &val);
            printf("Enter the index where the value is to be inserted : ");
            scanf("%d", &pos);
            insertElement(arr, &size, pos, val);
            break;
        case 5 :
            printf("Enter index of the element to be deleted : ");
            scanf("%d", &pos);
            deleteElement(arr, &size, pos);
            break;
        case 6 :
            exit(0);
        default :
            printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}

void traverse(int arr[], int size){
    if (size == 0){
        printf("Array is empty\n");
        return;
    }
    printf("The array is\n");
    for (int i = 0; i < size; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void linearSearch(int arr[], int size, int key){
    for (int i = 0; i < size; i++){
        if (arr[i] == key){
            printf("Element %d found at index %d (position %d)\n", key, i, i+1);
            return;
        }
    }
    printf("Element %d not found\n", key);
}

void binarySearch(int arr[], int size, int key){
    int low = 0, high = size - 1;
    while (low <= high){
        int mid = low + (high - low)/2;
        if (arr[mid] == key){
            printf("Element %d found at index %d (position %d)\n", key, mid, mid+1);
            return;
        }
        if (arr[mid] < key){
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    printf("Element %d not found\n", key);
}

void insertElement(int arr[], int *size, int pos, int val){
    if (*size >= MAX){
        printf("Array overflow! Cannot insert!\n");
        return;
    }
    if (pos < 0 || pos > *size){
        printf("Invalid index!\n");
        return;
    }
    for (int i = *size; i > pos; i--){
        arr[i] = arr[i-1];
    }
    arr[pos] = val;
    (*size)++;
    printf("Element inserted successfully!\n");
}

void deleteElement(int arr[], int *size, int pos){
    if (*size <= 0){
        printf("Array underflow! Cannot delete!\n");
        return;
    }
    if (pos < 0 || pos >= *size){
        printf("Invalid index!\n");
        return;
    }
    for (int i = pos; i < *size - 1; i++){
        arr[i] = arr[i+1];
    }
    (*size)--;
    printf("Element deleted successfully!\n");
}
