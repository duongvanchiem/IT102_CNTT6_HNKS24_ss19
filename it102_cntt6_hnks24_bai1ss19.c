#include <stdio.h>
int main() {
    int choice;
    do {
        printf("----MENU----\n");
        printf("1. Enter the number of elements and each element");
        printf("2. Display elements in array");
        printf("3. Calculate array length");
        printf("4. Calculate the sum of the elements in the array");
        printf("5. Show largest element");
        switch (choice) {
            case 1: {
                if (n == 0) {
                    printf("Enter number of elements: ");
                    scanf("%d", &n);
                    for (int i = 0; i < n; i++) {
                        printf("Enter element %d: ", i + 1);
                        scanf("%d", (arr + i));
                    }
                } else {
                    printf("Array already created. Choose option 3 to create a new one.\n");
                }
                break;
            }
            case 2: {
                if (n == 0) {
                    printf("Array has not been created yet!\n");
                } else {
                    printf("Array elements: ");
                    for (int i = 0; i < n; i++) {
                        printf("%d ", *(arr + i));
                    }
                    printf("\n");
                }
                break;
            }
            case 3: {
                printf("Enter number of elements for new array: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("Enter element %d: ", i + 1);
                    scanf("%d", (arr + i));
                }
                printf("New array created successfully!\n");
                break;
            }
            case 4: {
                if (n == 0) {
                    printf("Array has not been created yet!\n");
                } else {
                    int sum = 0;
                    for (int i = 0; i < n; i++) {
                        sum += *(arr + i);
                    }
                    printf("Sum of array elements: %d\n", sum);
                }
                break;
            }
            case 5: {
                if (n == 0) {
                    printf("Array has not been created yet!\n");
                } else {
                    int max = *arr;
                    for (int i = 1; i < n; i++) {
                        if (*(arr + i) > max) {
                            max = *(arr + i);
                        }
                    }
                    printf("Largest element in array: %d\n", max);
                }
                break;
            }
            case 6:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 6);

    return 0;
}
