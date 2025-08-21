#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
void reverseArray(int *arr, int n) {
    int *left = arr;
    int *right = arr + n - 1;
    while (left < right) {
        swap(left, right);
        left++;
        right--;
    }
}
void sortAscending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (*(arr + j) > *(arr + j + 1)) {
                swap(arr + j, arr + j + 1);
            }
        }
    }
}
void sortDescending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (*(arr + j) < *(arr + j + 1)) {
                swap(arr + j, arr + j + 1);
            }
        }
    }
}

int main() {
    int *arr = NULL;
    int n = 0, choice;
    do {
        printf("\n===== MENU =====\n");
        printf("1. Enter number of elements and the elements\n");
        printf("2. Print even elements\n");
        printf("3. Print prime elements\n");
        printf("4. Reverse array\n");
        printf("5. Sort array\n");
        printf("0. Exit\n");
        printf("Your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                printf("Enter number of elements: ");
                scanf("%d", &n);
                arr = (int *)malloc(n * sizeof(int));
                for (int i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", arr + i);
                }
                break;
            }

            case 2: {
                printf("Even elements: ");
                for (int i = 0; i < n; i++) {
                    if (*(arr + i) % 2 == 0)
                        printf("%d ", *(arr + i));
                }
                printf("\n");
                break;
            }

            case 3: {
                printf("Prime elements: ");
                for (int i = 0; i < n; i++) {
                    if (isPrime(*(arr + i)))
                        printf("%d ", *(arr + i));
                }
                printf("\n");
                break;
            }

            case 4: {
                reverseArray(arr, n);
                printf("Array after reversing: ");
                for (int i = 0; i < n; i++)
                    printf("%d ", *(arr + i));
                printf("\n");
                break;
            }

            case 5: {
                int subChoice;
                printf("\n--- Sorting ---\n");
                printf("1. Ascending\n");
                printf("2. Descending\n");
                printf("Your choice: ");
                scanf("%d", &subChoice);

                if (subChoice == 1) {
                    sortAscending(arr, n);
                    printf("Array after ascending sort: ");
                } else {
                    sortDescending(arr, n);
                    printf("Array after descending sort: ");
                }
                for (int i = 0; i < n; i++)
                    printf("%d ", *(arr + i));
                printf("\n");
                break;
            }

            case 0:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 0);

    free(arr);
    return 0;
}
