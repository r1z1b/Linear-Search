#include <stdio.h>

int main() {
    int arr[100], n, i, target, found = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements: ");
    printf(" \n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter the number to search: ");
    scanf("%d", &target);

    for(i = 0; i < n; i++) {
        if(arr[i] == target) {
            printf("%d found at index %d.\n", target, i);
            found = 1;
            break;
        }
    }
    if(found == 0) {
        printf("%d not found in the array.\n", target);
    }
    return 0;
}
